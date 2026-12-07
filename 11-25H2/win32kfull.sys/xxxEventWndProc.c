/*
 * XREFs of xxxEventWndProc
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxDispatchMessage
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ClientEventCallback
 *     HMValidateHandleNoRip
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxChangeMonitorFlags
 *     xxxDefWindowProc
 */

__int64 __fastcall xxxEventWndProc(struct tagTHREADINFO **a1, unsigned int a2, __int64 a3, __int64 a4)
{
  struct tagTHREADINFO *v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int16 v11; // dx

  if ( a1[2] != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 240);
  }
  v8 = a1[5];
  if ( *((_WORD *)v8 + 21) )
  {
    return 0LL;
  }
  v9 = (__int64 *)a1[35];
  if ( v9 )
  {
    if ( *((_DWORD *)v8 + 62) >= 8u )
    {
      v10 = HMValidateHandleNoRip(*v9, 9);
      if ( v10 )
      {
        if ( a2 == 2 )
        {
          xxxChangeMonitorFlags(v10, 0LL);
          return 0LL;
        }
        if ( a2 == 60 )
        {
          v11 = *(_WORD *)(a4 + 4);
          if ( (*(_DWORD *)(v10 + 40) & *(_DWORD *)a4) != 0 )
          {
            if ( !v11 )
            {
              return 0LL;
            }
          }
          else if ( v11 )
          {
            return 0LL;
          }
          ClientEventCallback(*(_QWORD *)(v10 + 56), a4);
          return 0LL;
        }
      }
    }
  }
  return xxxDefWindowProc((struct tagWND *)a1, a2, a3, a4);
}
