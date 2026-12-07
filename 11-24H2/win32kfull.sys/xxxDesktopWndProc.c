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

__int64 __fastcall xxxDesktopWndProc(struct tagTHREADINFO **a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // r12d
  struct tagTHREADINFO *v8; // rbp
  __int64 v9; // rbx
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // eax
  __int64 result; // rax

  v6 = a2;
  v8 = PtiCurrent((__int64)a1, a2);
  v9 = 0LL;
  v10 = 0;
  if ( a1[2] != PtiCurrent(v12, v11) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 1630);
  }
  if ( a1[13] )
  {
    v13 = *((_QWORD *)v8 + 62);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 40);
      if ( v14 )
      {
        v9 = *(_QWORD *)(v14 + 56);
        v15 = *(_DWORD *)(v9 + 32);
        if ( v15 >= 0x20 )
        {
          return 0LL;
        }
        v10 = 1;
        *(_DWORD *)(v9 + 32) = v15 + 1;
      }
    }
  }
  result = xxxDesktopWndProcWorker(a1, v6, a3, a4);
  if ( v10 )
  {
    --*(_DWORD *)(v9 + 32);
  }
  return result;
}
