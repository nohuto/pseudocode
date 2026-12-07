/*
 * XREFs of PsGetNextSession
 * Callers:
 *     PfpProcessScenarioPhase
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopInvokeWin32Callout
 *     PopSendSuspendResumeApplicationNotification
 *     PsPerfLogSessionRundown
 *     PsQueryCpuQuotaInformation
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetCurrentServerSilo
 *     PspLockProcessListExclusive
 *     PspSelectSessionAttachProcess
 *     PspUnlockProcessListExclusive
 */

_QWORD *__fastcall PsGetNextSession(_QWORD *Object)
{
  _QWORD *v2; // rbp
  PESILO CurrentServerSilo; // r15
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v6; // rbx
  _QWORD *v8; // rax

  v2 = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( Object )
  {
    v4 = Object[93];
  }
  else
  {
    v4 = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  PspLockProcessListExclusive((__int64)CurrentThread);
  if ( v4 )
  {
    v6 = *(__int64 **)(v4 + 80);
LABEL_14:
    while ( v6 != &PsActiveSessionHead )
    {
      v8 = PspSelectSessionAttachProcess((__int64)(v6 - 10));
      v2 = v8;
      if ( v8 )
      {
        if ( !CurrentServerSilo || (PESILO)v6[10] == CurrentServerSilo )
        {
          break;
        }
        ObfDereferenceObjectWithTag(v8, 'yQsP');
        v2 = 0LL;
      }
      v6 = (__int64 *)*v6;
    }
    PspUnlockProcessListExclusive((__int64)CurrentThread);
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'yQsP');
    }
    return v2;
  }
  else
  {
    v6 = (__int64 *)PsActiveSessionHead;
    if ( PsActiveSessionHead )
    {
      goto LABEL_14;
    }
    PspUnlockProcessListExclusive((__int64)CurrentThread);
    return 0LL;
  }
}
