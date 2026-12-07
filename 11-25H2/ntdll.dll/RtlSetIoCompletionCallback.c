/*
 * XREFs of RtlSetIoCompletionCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrRegisterDllNotification
 *     RtlAcquireSRWLockExclusive
 *     RtlpTpIoLookup
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlSetIoCompletionCallback(HANDLE FileHandle, PRTL_OVERLAPPED_COMPLETION_ROUTINE Function, ULONG Flags)
{
  NTSTATUS v5; // ebx
  _RTL_SPLAY_LINKS *v6; // rcx
  _RTL_SPLAY_LINKS *v8; // [rsp+28h] [rbp-10h] BYREF
  HANDLE v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return STATUS_UNSUCCESSFUL;
  }
  if ( !FileHandle || Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = RtlpTpRevertCapture(&v9, 0);
  if ( v5 >= 0 )
  {
    if ( RtlpTpIoRegistered )
    {
      goto LABEL_6;
    }
    RtlAcquireSRWLockExclusive(&RtlpTpIoRegisteredLock);
    if ( RtlpTpIoRegistered )
    {
      v5 = 0;
    }
    else
    {
      v5 = LdrRegisterDllNotification(0, RtlpTpIoDllNotification, 0LL, &RtlpTpIoDllNotificationCookie);
      if ( v5 >= 0 )
      {
        RtlpTpIoRegistered = 1;
      }
    }
    RtlReleaseSRWLockExclusive(&RtlpTpIoRegisteredLock);
    if ( v5 >= 0 )
    {
LABEL_6:
      v5 = RtlpTpIoLookup(&v8, (unsigned __int64)Function, FileHandle);
      if ( v5 >= 0 )
      {
        v6 = v8;
        v8[6].RightChild = (_RTL_SPLAY_LINKS *)NtCurrentTeb()->SubProcessTag;
        *(_GUID *)&v6[7].Parent = NtCurrentTeb()->ActivityId;
        v5 = 0;
      }
    }
  }
  RtlpTpResumeImpersonation(v9);
  return v5;
}
