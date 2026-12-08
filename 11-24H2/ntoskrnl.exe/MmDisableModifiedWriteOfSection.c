/*
 * XREFs of MmDisableModifiedWriteOfSection
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiLockSectionControlArea
 */

char __fastcall MmDisableModifiedWriteOfSection(_QWORD *a1)
{
  bool v1; // di
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  v6 = 0;
  v2 = MiLockSectionControlArea((PSECTION_OBJECT_POINTERS)a1, 1, &v6);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(v2 + 56);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v1 = (v4 & 8) != 0;
    }
    else
    {
      *(_DWORD *)(v3 + 56) = v4 | 8;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
    if ( v6 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
      }
      __writecr8(v6);
    }
    LOBYTE(v2) = v1;
  }
  return v2;
}
