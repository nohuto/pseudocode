/*
 * XREFs of MiLockSectionControlArea
 * Callers:
 *     MiCopyHeaderIfResident
 *     MiFlushDataSection
 *     MiForceSectionClosed
 *     MiReferenceExistingControlArea
 *     MmChangeSectionBackingFile
 *     MmDisableModifiedWriteOfSection
 *     MmEnoughMemoryForWrite
 *     MmGetImageFileSignatureInformation
 *     MmIsFileSectionActive
 *     MmOnlySystemCacheViewsPresent
 *     MmUpdateSectionIoAttribution
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReleaseSpinLockExclusive
 *     TRY_ACQUIRE_EXLOCK_EXCLUSIVE
 */

__int64 __fastcall MiLockSectionControlArea(PSECTION_OBJECT_POINTERS a1, char a2, unsigned __int8 *a3)
{
  int v3; // ebp
  int v5; // edi
  unsigned __int8 CurrentIrql; // bl
  unsigned int v8; // esi
  LONG i; // edx
  char *v10; // rbx
  unsigned __int64 v11; // rbx
  volatile signed __int32 *v13; // rcx
  int v14; // eax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v3 = a2 & 2;
  v5 = a2 & 1;
  while ( 1 )
  {
    if ( v3 )
    {
      *a3 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CD80);
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v8 = 0;
        if ( _interlockedbittestandset(&dword_140E2CD80, 0x1Fu) )
        {
          v8 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E2CD80, CurrentIrql);
        }
        for ( i = dword_140E2CD80; (dword_140E2CD80 & 0xBFFFFFFF) != 0x80000000; i = dword_140E2CD80 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(&dword_140E2CD80, 0x40000000u);
          }
          if ( (++v8 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v8);
          }
          else
          {
            _mm_pause();
          }
        }
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E2CD80, CurrentIrql);
      }
      *a3 = CurrentIrql;
    }
    v10 = (char *)(v5 ? a1->DataSectionObject : a1->ImageSectionObject);
    if ( !v10 )
    {
      break;
    }
    v13 = (volatile signed __int32 *)(v10 + 72);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v14 = TRY_ACQUIRE_EXLOCK_EXCLUSIVE(v13);
    }
    else
    {
      v14 = ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented(v13);
    }
    if ( v14 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E2CD80 = 0;
        return (__int64)v10;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E2CD80, retaddr);
        return (__int64)v10;
      }
    }
    MiReleaseSpinLockExclusive(&dword_140E2CD80, *a3);
  }
  v11 = *a3;
  if ( (_BYTE)v11 == 17 )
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v11);
  }
  return 0LL;
}
