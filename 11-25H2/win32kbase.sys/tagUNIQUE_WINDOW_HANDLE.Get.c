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
  int *v4; // rbx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    v3 = (int *)ReValidateHwndStrict(v2);
    v4 = v3;
    if ( v3 )
    {
      if ( *(_QWORD *)(HMPkheFromObjectWorker(v3) + 32) == *((_QWORD *)this + 1) )
      {
        return (struct tagWND *)v4;
      }
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1308);
    }
  }
  return 0LL;
}
