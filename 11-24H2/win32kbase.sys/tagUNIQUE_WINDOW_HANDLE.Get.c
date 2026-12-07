/*
 * XREFs of ?Get@tagUNIQUE_WINDOW_HANDLE@@QEBAPEAUtagWND@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _HMPkheFromObjectWorker
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ReValidateHwndStrict
 */

struct tagWND *__fastcall tagUNIQUE_WINDOW_HANDLE::Get(tagUNIQUE_WINDOW_HANDLE *this)
{
  __int64 v2; // rcx
  int *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // rbx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    v3 = (int *)ReValidateHwndStrict(v2);
    v6 = v3;
    if ( v3 )
    {
      if ( *(_QWORD *)(HMPkheFromObjectWorker(v3, v4, v5) + 32) == *((_QWORD *)this + 1) )
      {
        return (struct tagWND *)v6;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1308);
    }
  }
  return 0LL;
}
