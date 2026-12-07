/*
 * XREFs of PspImplicitAssignProcessToJob
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     MmAssignProcessToJob
 *     PsGetEffectiveServerSilo
 *     PspApplyJobChainLimitsToProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspEstablishJobHierarchy
 *     PspIncrementJobChainProcessCounts
 *     PspLockJobChain
 *     PspUnlockJobChain
 *     PspValidateJobChainLimits
 */

__int64 __fastcall PspImplicitAssignProcessToJob(PESILO Silo, unsigned __int64 a2, __int16 a3)
{
  struct _KTHREAD *CurrentThread; // r15
  PESILO EffectiveServerSilo; // rbx
  unsigned int LimitFlags; // eax
  int v9; // esi
  _QWORD *PartitionObject; // rcx
  volatile signed __int32 *v12; // rax
  __int64 v13; // rcx
  int v14; // ebx

  CurrentThread = KeGetCurrentThread();
  PspLockJobChain((__int64)Silo, (__int64)CurrentThread, 0);
  if ( (a3 & 0x400) != 0 )
  {
    EffectiveServerSilo = PsGetEffectiveServerSilo(Silo);
    goto LABEL_8;
  }
  EffectiveServerSilo = Silo;
  if ( Silo )
  {
    while ( 1 )
    {
      LimitFlags = EffectiveServerSilo->LimitFlags;
      if ( (LimitFlags & 0x1000) == 0 )
      {
        if ( (a3 & 1) == 0 )
        {
          goto LABEL_8;
        }
        if ( (LimitFlags & 0x800) == 0 )
        {
          break;
        }
      }
      EffectiveServerSilo = EffectiveServerSilo->ParentJob;
      if ( !EffectiveServerSilo )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( (a3 & 1) == 0 )
    {
      goto LABEL_8;
    }
  }
  if ( EffectiveServerSilo == Silo && (EffectiveServerSilo->JobFlags & 0x40000000) == 0 )
  {
    v9 = -1073741790;
    goto LABEL_10;
  }
LABEL_8:
  if ( !EffectiveServerSilo )
  {
    v9 = 0;
LABEL_10:
    PspUnlockJobChain((__int64)Silo, (__int64)CurrentThread);
    return (unsigned int)v9;
  }
  PartitionObject = EffectiveServerSilo->PartitionObject;
  if ( (unsigned __int64)PartitionObject - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && *(_QWORD **)(a2 + 1880) != PartitionObject
    && a2 != PartitionObject[15] )
  {
    v9 = -1073741637;
    goto LABEL_10;
  }
  v9 = PspValidateJobChainLimits((__int64)EffectiveServerSilo, 0LL, a2, a3);
  if ( v9 < 0 )
  {
    goto LABEL_10;
  }
  v9 = PspEstablishJobHierarchy((char *)EffectiveServerSilo, a2, 0LL, 1);
  if ( v9 < 0 )
  {
    goto LABEL_10;
  }
  PspIncrementJobChainProcessCounts((__int64)EffectiveServerSilo, 0LL, a2, a3);
  PspApplyJobChainLimitsToProcess((__int64)EffectiveServerSilo, 0LL, a2);
  if ( (EffectiveServerSilo->JobFlags & 0x1000) != 0 )
  {
    v12 = (volatile signed __int32 *)(a2 + 1832);
    v13 = 7LL;
    do
    {
      _interlockedbittestandset(v12++, 0x1Fu);
      --v13;
    }
    while ( v13 );
    _interlockedbittestandset((volatile signed __int32 *)(a2 + 1868), 0x1Fu);
  }
  PspUnlockJobChain((__int64)Silo, (__int64)CurrentThread);
  v14 = PspApplyWorkingSetLimitsToProcess(a2);
  if ( v14 >= 0 && !(unsigned int)MmAssignProcessToJob(a2, 0LL, 0) )
  {
    return (unsigned int)-1073741756;
  }
  return (unsigned int)v14;
}
