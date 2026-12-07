/*
 * XREFs of NtChangeProcessState
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsFreezeProcess
 *     PsThawMultiProcess
 */

NTSTATUS NtChangeProcessState(
        HANDLE ProcessStateChangeHandle,
        HANDLE ProcessHandle,
        PROCESS_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  NTSTATUS v8; // edi
  char PreviousMode; // bl
  int v10; // edx
  int v11; // eax
  PVOID v12; // rcx
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int64 *v14; // r14
  char *v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rdi
  _DWORD *v18; // rdi
  _DWORD *v19; // rdi
  PVOID Object; // [rsp+40h] [rbp-10h] BYREF
  PVOID v22; // [rsp+48h] [rbp-8h] BYREF

  Object = 0LL;
  v22 = 0LL;
  if ( (unsigned int)StateChangeType >= ProcessStateChangeMax )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( (_DWORD)ExtendedInformationLength )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( ExtendedInformation || Reserved )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = ObpReferenceObjectByHandleWithTag(
         (ULONG_PTR)ProcessStateChangeHandle,
         1,
         PspProcessStateChangeType,
         PreviousMode,
         'cPsP',
         &v22,
         0LL,
         0LL);
  if ( v8 >= 0 )
  {
    v10 = 0;
    if ( (unsigned int)StateChangeType <= ProcessStateChangeResume )
    {
      v10 = 2048;
    }
    v11 = ObpReferenceObjectByHandleWithTag(
            (ULONG_PTR)ProcessHandle,
            v10,
            (__int64)PsProcessType,
            PreviousMode,
            'cPsP',
            &Object,
            0LL,
            0LL);
    v12 = Object;
    v8 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_32;
    }
    if ( *(PVOID *)v22 != Object )
    {
      v8 = STATUS_INVALID_PARAMETER;
LABEL_32:
      if ( v12 )
      {
        ObfDereferenceObjectWithTag(v12, 'cPsP');
      }
      goto LABEL_34;
    }
    CurrentThread = KeGetCurrentThread();
    v14 = (unsigned __int64 *)((char *)v22 + 8);
    v15 = (char *)v22 + 8;
    --CurrentThread->KernelApcDisable;
    v16 = KeAbPreAcquire((__int64)v15, 0LL, 0LL);
    v17 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v14, (char *)v16, (__int64)v14);
    }
    if ( v17 )
    {
      *((_BYTE *)v17 + 10) = 1;
    }
    if ( StateChangeType )
    {
      if ( StateChangeType == ProcessStateChangeResume )
      {
        v18 = v22;
        if ( !*((_DWORD *)v22 + 4) )
        {
          v8 = STATUS_INVALID_PARAMETER;
LABEL_29:
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v14);
          }
          KeAbPostRelease((ULONG_PTR)v14);
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          v12 = Object;
          goto LABEL_32;
        }
        PsThawMultiProcess(Object, 0, 1u);
        --v18[4];
      }
    }
    else
    {
      v19 = v22;
      if ( *((_DWORD *)v22 + 4) == -1 )
      {
        v8 = STATUS_SUSPEND_COUNT_EXCEEDED;
        goto LABEL_29;
      }
      if ( !PsFreezeProcess(Object, 0) )
      {
        v8 = STATUS_PROCESS_IS_TERMINATING;
        goto LABEL_29;
      }
      ++v19[4];
    }
    v8 = 0;
    goto LABEL_29;
  }
LABEL_34:
  if ( v22 )
  {
    ObfDereferenceObjectWithTag(v22, 'cPsP');
  }
  return v8;
}
