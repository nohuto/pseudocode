/*
 * XREFs of KeQueryAffinityProcess
 * Callers:
 *     NtQueryInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockShared
 */

__int64 __fastcall KeQueryAffinityProcess(__int64 a1, struct _KAFFINITY_EX *a2, _OWORD *a3, _OWORD *a4, _WORD *a5)
{
  unsigned __int8 CurrentIrql; // si
  __int64 v10; // rdx
  _OWORD *v12; // rax

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  KiCopyAffinityEx(a2, a2->Size, *(struct _KAFFINITY_EX **)(a1 + 80));
  if ( a3 )
  {
    *a3 = *(_OWORD *)(a1 + 152);
  }
  if ( a4 )
  {
    v12 = *(_OWORD **)(a1 + 184);
    *a4 = v12[9];
    a4[1] = v12[10];
    a4[2] = v12[11];
    a4[3] = v12[12];
  }
  if ( a5 )
  {
    *a5 = *(_WORD *)(a1 + 416);
  }
  LOBYTE(v10) = CurrentIrql;
  return KiReleaseProcessLockShared(a1, v10);
}
