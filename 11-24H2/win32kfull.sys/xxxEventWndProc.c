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

__int64 __fastcall xxxEventWndProc(struct tagTHREADINFO **a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // esi
  __int64 v8; // rdx
  struct tagTHREADINFO *v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int16 v12; // dx

  v6 = a2;
  if ( a1[2] != PtiCurrent((__int64)a1, a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 240);
  }
  v9 = a1[5];
  if ( *((_WORD *)v9 + 21) )
  {
    return 0LL;
  }
  v10 = (__int64 *)a1[35];
  if ( v10 )
  {
    if ( *((_DWORD *)v9 + 62) >= 8u )
    {
      LOBYTE(v8) = 9;
      v11 = HMValidateHandleNoRip(*v10, v8);
      if ( v11 )
      {
        if ( v6 == 2 )
        {
          xxxChangeMonitorFlags(v11, 0);
          return 0LL;
        }
        if ( v6 == 60 )
        {
          v12 = *(_WORD *)(a4 + 4);
          if ( (*(_DWORD *)(v11 + 40) & *(_DWORD *)a4) != 0 )
          {
            if ( !v12 )
            {
              return 0LL;
            }
          }
          else if ( v12 )
          {
            return 0LL;
          }
          ClientEventCallback(*(_QWORD *)(v11 + 56), a4);
          return 0LL;
        }
      }
    }
  }
  return xxxDefWindowProc((struct tagWND *)a1, v6, a3, a4);
}
