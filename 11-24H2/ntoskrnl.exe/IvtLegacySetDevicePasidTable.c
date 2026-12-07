/*
 * XREFs of IvtLegacySetDevicePasidTable
 * Callers:
 *     <none>
 * Callees:
 *     IvtLegacyUpdateScalableModeContextEntry
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IvtLegacySetDevicePasidTable(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  int v6; // esi
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  int v9; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+30h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 )
  {
    v5 = 0LL;
    v6 = 4;
  }
  else
  {
    v5 = *(_QWORD *)(a2 + 64);
    v6 = *(_DWORD *)(v5 + 48);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  IvtLegacyUpdateScalableModeContextEntry(a1, *(unsigned int **)(a2 + 56), (__int64 *)v5, 0, v6, v9, v10, 0);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
