/*
 * XREFs of MmDoesFileHaveUserWritableReferences
 * Callers:
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDoesControlAreaHaveUserWritableReferences
 *     MiReleaseSpinLockExclusive
 */

ULONG __stdcall MmDoesFileHaveUserWritableReferences(PSECTION_OBJECT_POINTERS SectionPointer)
{
  KIRQL v2; // al
  LONG *DataSectionObject; // rsi
  unsigned __int64 v4; // rbx
  int HaveUserWritableReferences; // eax
  LONG *v7; // rcx
  _BOOL8 v8; // rsi
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  while ( 1 )
  {
    v2 = ExAcquireSpinLockExclusive(&dword_140E2CD80);
    DataSectionObject = (LONG *)SectionPointer->DataSectionObject;
    v4 = v2;
    if ( !SectionPointer->DataSectionObject )
    {
      if ( v2 == 17 )
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          dword_140E2CD80 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CD80, retaddr);
        }
      }
      else
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          dword_140E2CD80 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CD80, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
        }
        __writecr8(v4);
      }
      return 0;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(DataSectionObject + 18) )
    {
      break;
    }
    MiReleaseSpinLockExclusive(&dword_140E2CD80, v4);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    dword_140E2CD80 = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CD80, retaddr);
  }
  HaveUserWritableReferences = MiDoesControlAreaHaveUserWritableReferences((__int64)DataSectionObject);
  v7 = DataSectionObject + 18;
  v8 = HaveUserWritableReferences != 0;
  ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  if ( (_BYTE)v4 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(v4);
  }
  return v8;
}
