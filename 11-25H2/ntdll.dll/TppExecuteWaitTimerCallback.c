/*
 * XREFs of TppExecuteWaitTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     TppETWCallbackDequeue
 *     TppExecuteWaitCallback
 */

int __fastcall TppExecuteWaitTimerCallback(PTP_CALLBACK_INSTANCE Instance, __int64 a2)
{
  __int64 v3; // rbx
  _BYTE *v5; // r8

  v3 = a2 - 200;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v5 )
  {
    TppETWCallbackDequeue(*(_QWORD *)(v3 + 144), a2, *(_QWORD *)(v3 + 80), *(_QWORD *)(v3 + 88), *(_QWORD *)(v3 + 104));
  }
  return TppExecuteWaitCallback(Instance, (PTP_WAIT)v3, 0x102u);
}
