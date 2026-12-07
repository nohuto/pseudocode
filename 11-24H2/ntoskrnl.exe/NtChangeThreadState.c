/*
 * XREFs of NtChangeThreadState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     Feature_SuspendThread2__private_IsEnabledOtherReporting
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsMultiResumeThread
 *     PspProcessSuspendThreadParameters
 *     PspSuspendThread
 *     PsSuspendThread
 */

NTSTATUS NtChangeThreadState(
        HANDLE ThreadStateChangeHandle,
        HANDLE ThreadHandle,
        THREAD_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  char PreviousMode; // si
  NTSTATUS v11; // edi
  int v12; // edx
  PVOID v13; // rsi
  int IsEnabledOtherReporting; // eax
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 *v16; // r15
  __int64 *v17; // rax
  __int64 *v18; // rsi
  volatile signed __int64 *v19; // rsi
  int v20; // eax
  int v21; // edx
  struct _KTHREAD *v22; // rsi
  unsigned __int64 v23; // rdi
  char v24; // r14
  __int64 *v25; // rax
  __int64 *v26; // rsi
  _DWORD *v27; // rax
  unsigned __int64 *v28; // rsi
  __int64 *v29; // rax
  __int64 *v30; // r15
  PVOID v32; // [rsp+48h] [rbp-28h] BYREF
  PVOID Object; // [rsp+50h] [rbp-20h] BYREF
  __int128 v34; // [rsp+58h] [rbp-18h] BYREF

  Object = 0LL;
  v32 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v34 = 0LL;
  if ( StateChangeType )
  {
    if ( StateChangeType != ThreadStateChangeResume )
    {
      v11 = STATUS_INVALID_INFO_CLASS;
      if ( (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() )
      {
        return v11;
      }
      goto LABEL_14;
    }
  }
  else if ( (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() )
  {
    v11 = PspProcessSuspendThreadParameters(
            Reserved,
            (__int64)ExtendedInformation,
            ExtendedInformationLength,
            PreviousMode,
            (int *)&v34);
    if ( v11 < 0 )
    {
      return v11;
    }
    goto LABEL_14;
  }
  if ( (_DWORD)ExtendedInformationLength )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ExtendedInformation || (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() && Reserved )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_14:
  if ( !(unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline() && Reserved )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = ObpReferenceObjectByHandleWithTag(
          (ULONG_PTR)ThreadStateChangeHandle,
          1,
          PspThreadStateChangeType,
          PreviousMode,
          'cTsP',
          &v32,
          0LL,
          0LL);
  if ( v11 >= 0 )
  {
    v12 = 0;
    if ( (unsigned int)StateChangeType <= ThreadStateChangeResume )
    {
      v12 = 2;
    }
    v11 = ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)ThreadHandle,
            v12,
            (__int64)PsThreadType,
            PreviousMode,
            'cTsP',
            &Object,
            0LL,
            0LL);
    if ( v11 < 0 )
    {
      goto LABEL_74;
    }
    v13 = Object;
    if ( *(PVOID *)v32 != Object )
    {
LABEL_21:
      v11 = STATUS_INVALID_PARAMETER;
      goto LABEL_75;
    }
    IsEnabledOtherReporting = Feature_SuspendThread2__private_IsEnabledOtherReporting();
    CurrentThread = KeGetCurrentThread();
    if ( IsEnabledOtherReporting )
    {
      v13 = Object;
      if ( Object == CurrentThread && (Reserved & 1) != 0 )
      {
        goto LABEL_21;
      }
      --CurrentThread->KernelApcDisable;
      v16 = (unsigned __int64 *)((char *)v32 + 8);
      v17 = KeAbPreAcquire((__int64)v32 + 8, 0LL, 0LL);
      v18 = v17;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v16, (char *)v17, (__int64)v16);
      }
      if ( v18 )
      {
        *((_BYTE *)v18 + 10) = 1;
      }
      if ( StateChangeType )
      {
        if ( StateChangeType == ThreadStateChangeResume )
        {
          v19 = (volatile signed __int64 *)v32;
          v20 = *((_DWORD *)v32 + 5);
          if ( !v20 )
          {
LABEL_32:
            v11 = STATUS_INVALID_PARAMETER;
LABEL_68:
            if ( (_InterlockedExchangeAdd64(v19 + 1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v19 + 1);
            }
            KeAbPostRelease((ULONG_PTR)(v19 + 1));
            v24 = 1;
LABEL_71:
            if ( v24 )
            {
              goto LABEL_72;
            }
LABEL_74:
            v13 = Object;
LABEL_75:
            if ( v13 )
            {
              ObfDereferenceObjectWithTag(v13, 'cTsP');
            }
            goto LABEL_77;
          }
          *((_DWORD *)v32 + 5) = v20 - 1;
        }
LABEL_37:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v16);
        }
        KeAbPostRelease((ULONG_PTR)v16);
        if ( StateChangeType )
        {
          if ( StateChangeType == ThreadStateChangeResume )
          {
            v13 = Object;
            v11 = PsMultiResumeThread((__int64)Object, 0LL, 1u);
LABEL_73:
            KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            goto LABEL_75;
          }
LABEL_72:
          v13 = Object;
          goto LABEL_73;
        }
        v22 = (struct _KTHREAD *)Object;
        v23 = ((unsigned __int64)&v34 + 8) & -(__int64)((v34 & 2) != 0);
        if ( Object == CurrentThread )
        {
          v24 = 1;
        }
        else
        {
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          v24 = 0;
        }
        v11 = PspSuspendThread((__int64)v22, Reserved, v23, 0LL);
        if ( v22 != CurrentThread )
        {
          --CurrentThread->KernelApcDisable;
          v24 = 1;
        }
        v25 = KeAbPreAcquire((__int64)v16, 0LL, 0LL);
        v26 = v25;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v16, (char *)v25, (__int64)v16);
        }
        if ( v26 )
        {
          *((_BYTE *)v26 + 10) = 1;
        }
        v27 = v32;
        if ( v11 >= 0 )
        {
          ++*((_DWORD *)v32 + 5);
        }
        --v27[4];
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)v16);
        }
        KeAbPostRelease((ULONG_PTR)v16);
        goto LABEL_71;
      }
      v19 = (volatile signed __int64 *)v32;
      v21 = *((_DWORD *)v32 + 4);
      if ( v21 + *((_DWORD *)v32 + 5) != 0x7FFFFFFF )
      {
        *((_DWORD *)v32 + 4) = v21 + 1;
        goto LABEL_37;
      }
    }
    else
    {
      --CurrentThread->KernelApcDisable;
      v28 = (unsigned __int64 *)((char *)v32 + 8);
      v29 = KeAbPreAcquire((__int64)v32 + 8, 0LL, 0LL);
      v30 = v29;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v28, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v28, (char *)v29, (__int64)v28);
      }
      if ( v30 )
      {
        *((_BYTE *)v30 + 10) = 1;
      }
      v19 = (volatile signed __int64 *)v32;
      if ( StateChangeType )
      {
        if ( StateChangeType != ThreadStateChangeResume )
        {
          goto LABEL_68;
        }
        if ( *((_DWORD *)v32 + 5) )
        {
          v11 = PsMultiResumeThread((__int64)Object, 0LL, 1u);
          if ( v11 >= 0 )
          {
            --*((_DWORD *)v19 + 5);
          }
          goto LABEL_68;
        }
        goto LABEL_32;
      }
      if ( *((_DWORD *)v32 + 5) != 0x7FFFFFFF )
      {
        v11 = PsSuspendThread((__int64)Object, 0LL);
        if ( v11 >= 0 )
        {
          ++*((_DWORD *)v19 + 5);
        }
        goto LABEL_68;
      }
    }
    v11 = STATUS_SUSPEND_COUNT_EXCEEDED;
    goto LABEL_68;
  }
LABEL_77:
  if ( v32 )
  {
    ObfDereferenceObjectWithTag(v32, 'cTsP');
  }
  return v11;
}
