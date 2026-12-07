/*
 * XREFs of xxxDesktopWndProc
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxWrapDesktopWndProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDispatchMessage
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxDesktopWndProc(struct tagTHREADINFO **hWnd, unsigned int a2, __int64 a3, __int64 a4)
{
  struct tagTHREADINFO *v8; // rbp
  __int64 v9; // rbx
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 result; // rax

  v8 = PtiCurrent();
  v9 = 0LL;
  v10 = 0;
  if ( hWnd[2] != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1630);
  }
  if ( hWnd[13] )
  {
    v11 = *((_QWORD *)v8 + 62);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 40);
      if ( v12 )
      {
        v9 = *(_QWORD *)(v12 + 56);
        v13 = *(_DWORD *)(v9 + 32);
        if ( v13 >= 0x20 )
        {
          return 0LL;
        }
        v10 = 1;
        *(_DWORD *)(v9 + 32) = v13 + 1;
      }
    }
  }
  result = xxxDesktopWndProcWorker((struct tagWND *)hWnd, a2, a3, a4);
  if ( v10 )
  {
    --*(_DWORD *)(v9 + 32);
  }
  return result;
}
