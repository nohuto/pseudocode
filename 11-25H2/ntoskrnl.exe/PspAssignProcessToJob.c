/*
 * XREFs of PspAssignProcessToJob
 * Callers:
 *     PsAssignProcessToJobObject
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtection_0
 *     Feature_3033771320__private_IsEnabledDeviceUsageNoInline
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KiLeaveCriticalRegionUnsafe
 *     MmAssignProcessToJob
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PspApplyJobChainLimitsToProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspChargeJobWakeCounter
 *     PspEstablishJobHierarchy
 *     PspGetJobAssignmentDisposition
 *     PspGetJobLockHierarchyForAssignment
 *     PspGetNextJobProcess
 *     PspIncrementJobChainProcessCounts
 *     PspIsJobMovable
 *     PspLockJobAssignment
 *     PspLockJobsAndProcessExclusive
 *     PspQuitNextJobProcess
 *     PspRemoveProcessFromJobChain
 *     PspUnlockJobAssignment
 *     PspUnlockJobsAndProcessExclusive
 *     PspValidateJobAssignmentDiskIoAttribution
 *     PspValidateJobAssignmentMemoryPartition
 *     PspValidateJobAssignmentSiloPolicy
 *     PspValidateJobAssignmentUILimits
 *     PspValidateJobChainLimits
 *     PsQueryProcessAttributes
 */

__int64 __fastcall PspAssignProcessToJob(_EJOB *Object, PEPROCESS Process, _EJOB *a3, int a4)
{
  int v4; // r14d
  char v5; // bl
  struct _KTHREAD *CurrentThread; // r12
  PEPROCESS NextJobProcess; // rsi
  unsigned int v11; // r13d
  int v12; // edi
  _EJOB *v13; // rax
  int JobAssignmentDisposition; // eax
  __int64 v15; // rdx
  int v16; // ecx
  _EJOB *v17; // r12
  __int64 v18; // rax
  __int64 v19; // rdi
  char v20; // bl
  __int64 v21; // rdx
  char v22; // r8
  int v24; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v25[4]; // [rsp+44h] [rbp-35h] BYREF
  __int64 v26; // [rsp+48h] [rbp-31h]
  struct _KTHREAD *v27; // [rsp+50h] [rbp-29h]
  __int128 v28; // [rsp+58h] [rbp-21h] BYREF
  __int64 v29; // [rsp+68h] [rbp-11h]
  int v30[4]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v31; // [rsp+80h] [rbp+7h]
  __int64 v32; // [rsp+90h] [rbp+17h]

  v25[0] = 0;
  v4 = 0;
  v28 = 0LL;
  v29 = 0LL;
  v5 = 0;
  CurrentThread = KeGetCurrentThread();
  v27 = CurrentThread;
  v32 = 0LL;
  NextJobProcess = Process;
  v24 = 0;
  *(_OWORD *)v30 = 0LL;
  v31 = 0LL;
  if ( a4 == 5 )
  {
    a3 = (_EJOB *)Process[1].Padding[3];
    NextJobProcess = (PEPROCESS)PspGetNextJobProcess((__int64)Object, (__int64)CurrentThread, &v28, 0LL);
    ObfReferenceObjectWithTag(NextJobProcess, 'bJsP');
    v5 = 1;
    PspQuitNextJobProcess((__int64)Object, (__int64)CurrentThread, &v28, NextJobProcess);
    v4 = v24;
  }
  if ( NextJobProcess )
  {
    if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&NextJobProcess[1].ProfileListHead.Blink) )
    {
      v11 = -1073741558;
      v12 = -1073741558;
      goto LABEL_91;
    }
    v5 |= 0x10u;
  }
  PspGetJobLockHierarchyForAssignment((__int64)Object, (__int64)NextJobProcess, (__int64)a3, a4, (__int64)v30);
  v5 |= 6u;
  PspLockJobAssignment((__int64)CurrentThread);
  PspLockJobsAndProcessExclusive((unsigned int *)v30, (__int64)NextJobProcess, (__int64)CurrentThread, 1);
  if ( a4 != 5 )
  {
    JobAssignmentDisposition = PspGetJobAssignmentDisposition(
                                 (__int64)Object,
                                 (__int64)NextJobProcess,
                                 (__int64)a3,
                                 &v24);
    v4 = v24;
    if ( JobAssignmentDisposition < 0 )
    {
      goto LABEL_9;
    }
    if ( v24 != a4 )
    {
      v12 = -1073741267;
      goto LABEL_90;
    }
    if ( !(unsigned int)Feature_3033771320__private_IsEnabledDeviceUsageNoInline() || v4 != 4 )
    {
      if ( v4 == 2 )
      {
        v12 = 0;
        goto LABEL_90;
      }
      goto LABEL_22;
    }
    if ( NextJobProcess[1].Padding[3] != *(_QWORD *)&v30[2] )
    {
      v12 = -1073741267;
      goto LABEL_13;
    }
LABEL_21:
    v4 = v24;
LABEL_22:
    if ( NextJobProcess && v4 != 5 )
    {
      a3 = (_EJOB *)NextJobProcess[1].Padding[3];
      v4 = v24;
    }
    if ( !PspValidateJobAssignmentUILimits((__int64)Object, (__int64)a3, v4)
      || !PspValidateJobAssignmentSiloPolicy(Object, a3, (__int64)NextJobProcess, v4)
      || !PspValidateJobAssignmentMemoryPartition((__int64)Object, (__int64)a3, (__int64)NextJobProcess, v4)
      || v4 == 5 && (Object->EffectiveLimitFlags & 1) != 0
      || ((v4 - 4) & 0xFFFFFFFC) == 0 && v4 != 6 && (unsigned int)a3->NestingDepth + 1 > 0x64 )
    {
      goto LABEL_26;
    }
    if ( ((v4 - 4) & 0xFFFFFFFC) == 0 && v4 != 6 )
    {
      v16 = 0;
      while ( (unsigned int)(v16 - 1) <= 1
           || !_bittest((const signed __int32 *)&Object->1552, 0x19u)
           || !_bittest((const signed __int32 *)&a3->1552, 0x19u) )
      {
        if ( ++v16 >= 3 )
        {
          goto LABEL_43;
        }
      }
      goto LABEL_26;
    }
LABEL_43:
    if ( !PspValidateJobAssignmentDiskIoAttribution((__int64)Object, v15, v4) )
    {
LABEL_26:
      v12 = -1073741637;
      goto LABEL_90;
    }
    switch ( v4 )
    {
      case 1:
      case 3:
        v18 = (__int64)a3;
        break;
      case 4:
        v18 = 0LL;
        break;
      case 5:
        v17 = a3;
        v18 = 0LL;
LABEL_53:
        v26 = v18;
        if ( v17 )
        {
          v12 = PspValidateJobChainLimits((__int64)v17, v18, (__int64)NextJobProcess, 0);
          if ( v12 < 0 )
          {
LABEL_89:
            CurrentThread = v27;
            goto LABEL_90;
          }
        }
LABEL_55:
        v12 = PspEstablishJobHierarchy((char *)Object, (unsigned __int64)NextJobProcess, (__int64)a3, v4);
        if ( v12 >= 0 )
        {
          if ( NextJobProcess )
          {
            if ( (Object->JobFlags & 0x1000) != 0 )
            {
              v19 = 0LL;
              do
              {
                if ( (*((_DWORD *)&NextJobProcess[4].Header.WaitListHead.Flink + (int)v19) & 0x7FFFFFFF) != 0 )
                {
                  PspChargeJobWakeCounter(
                    Object,
                    (char *)a3,
                    v19,
                    *((_DWORD *)&NextJobProcess[4].Header.WaitListHead.Flink + (int)v19) & 0x7FFFFFFF,
                    0,
                    0LL,
                    6451018LL);
                }
                _interlockedbittestandset(
                  (volatile signed __int32 *)&NextJobProcess[4].Header.WaitListHead + v19,
                  0x1Fu);
                v19 = (unsigned int)(v19 + 1);
              }
              while ( (unsigned int)v19 < 7 );
              if ( (NextJobProcess[4].DirectoryTableBase & 0x7FFFFFFF00000000LL) != 0 )
              {
                PspChargeJobWakeCounter(
                  Object,
                  (char *)a3,
                  0,
                  HIDWORD(NextJobProcess[4].DirectoryTableBase) & 0x7FFFFFFF,
                  4,
                  0LL,
                  6451018LL);
              }
              _interlockedbittestandset((volatile signed __int32 *)&NextJobProcess[4].DirectoryTableBase + 1, 0x1Fu);
            }
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)&NextJobProcess[1].Header.Lock,
                    0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&NextJobProcess[1].Header.Lock);
            }
            KeAbPostRelease((ULONG_PTR)&NextJobProcess[1]);
            v4 = v24;
            v20 = v5 | 8;
            v21 = v26;
            if ( v24 == 4 )
            {
              v21 = (__int64)a3;
            }
            PspIncrementJobChainProcessCounts((__int64)v17, v21, (__int64)NextJobProcess, 0);
            PspApplyJobChainLimitsToProcess((__int64)Object, (__int64)a3, (__int64)NextJobProcess);
            CurrentThread = v27;
            PspUnlockJobsAndProcessExclusive(v30, 0LL, (__int64)v27);
            v5 = v20 & 0xFB;
            if ( (Object->JobFlags & 0x1000000) == 0 )
            {
              PsQueryProcessAttributes((__int64)NextJobProcess, v25, 0LL);
              if ( v25[0] )
              {
                _InterlockedOr((volatile signed __int32 *)&Object->1552, 0x1000000u);
              }
              else
              {
                _InterlockedOr((volatile signed __int32 *)&Object->1552, 0x1800000u);
              }
              v4 = v24;
            }
            v12 = PspApplyWorkingSetLimitsToProcess((__int64)NextJobProcess);
            if ( v12 >= 0 )
            {
              v22 = 0;
              if ( v4 == 5 )
              {
                v22 = 4;
              }
              if ( (unsigned int)MmAssignProcessToJob((unsigned __int64)NextJobProcess, (__int64)a3, v22) )
              {
                PspUnlockJobAssignment((__int64)CurrentThread);
                v5 &= ~2u;
                --CurrentThread->KernelApcDisable;
                if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
                {
                  PspChangeProcessExecutionState(NextJobProcess);
                }
                else
                {
                  PspChangeProcessExecutionStateLegacy(NextJobProcess);
                }
                KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
                if ( Object->UIRestrictionsClass
                  && (unsigned __int8)IsWin32kJobNotifyCallOutPresent()
                  && Object->SessionId <= 0xFFFFFFFD )
                {
                  Win32kJobAddProcessNotify((__int64)Object, (__int64)NextJobProcess);
                }
                if ( v4 == 5 )
                {
                  v12 = -1073741267;
                  v5 |= 0x20u;
                }
              }
              else
              {
                v12 = -1073741756;
              }
            }
            goto LABEL_90;
          }
          v12 = 0;
        }
        goto LABEL_89;
      default:
        v17 = 0LL;
        v26 = 0LL;
        goto LABEL_55;
    }
    v17 = Object;
    goto LABEL_53;
  }
  if ( PspIsJobMovable((__int64)Object) )
  {
    v13 = (_EJOB *)NextJobProcess[1].Padding[3];
    v24 = 5;
    if ( v13 != Object || (NextJobProcess[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
    {
      v12 = -1073741790;
LABEL_13:
      v4 = v24;
      goto LABEL_90;
    }
    goto LABEL_21;
  }
LABEL_9:
  v12 = -1073741790;
LABEL_90:
  v11 = -1073741558;
LABEL_91:
  if ( (v5 & 0x10) != 0 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&NextJobProcess[1].ProfileListHead.Blink);
  }
  if ( (v5 & 0x20) == 0 && v12 < 0 && (v5 & 8) != 0 )
  {
    if ( v4 == 5 )
    {
      KeBugCheckEx(0xEFu, (ULONG_PTR)NextJobProcess, 0LL, (ULONG_PTR)Object, v12);
    }
    if ( v12 != -1073741558 )
    {
      v11 = -1073741756;
    }
    PspRemoveProcessFromJobChain(NextJobProcess, 0LL, 10, v11);
  }
  if ( (v5 & 4) != 0 )
  {
    PspUnlockJobsAndProcessExclusive(v30, (__int64)NextJobProcess, (__int64)CurrentThread);
  }
  if ( (v5 & 2) != 0 )
  {
    PspUnlockJobAssignment((__int64)CurrentThread);
  }
  if ( (v5 & 1) != 0 )
  {
    ObfDereferenceObjectWithTag(NextJobProcess, 'bJsP');
  }
  return (unsigned int)v12;
}
