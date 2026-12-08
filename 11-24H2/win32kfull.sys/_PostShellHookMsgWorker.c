/*
 * XREFs of ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?xxxNotifyShellOfWindowSwap@@YAXPEAUtagWND@@0@Z
 *     PostShellHookMessagesEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostMessage
 *     _PostMessageExtended
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall _PostShellHookMsgWorker(__int64 a1, __int64 a2, int a3, struct tagINPUT_MESSAGE_SOURCE *a4)
{
  __int64 v5; // r14
  unsigned int v7; // esi
  unsigned int v8; // edi
  struct tagWND *v9; // rbx
  __int64 v10; // rbp
  unsigned int *v11; // r9
  __int64 v12; // rcx
  struct tagWND *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // r8

  v5 = *(_QWORD *)&a3;
  v7 = a1;
  v8 = 0;
  v9 = 0LL;
  v10 = *((_QWORD *)PtiCurrent(a1, a2) + 64);
  while ( 1 )
  {
    v11 = *(unsigned int **)(v10 + 224);
    if ( !v11 || v11[3] || v8 >= *v11 )
    {
      break;
    }
    v13 = *(struct tagWND **)&v11[4 * v8 + 6];
    v14 = v8 + 1;
    if ( v13 != v9 )
    {
      v14 = v8;
    }
    v8 = v14;
    if ( v14 >= *v11 )
    {
      break;
    }
    v9 = *(struct tagWND **)&v11[4 * v14 + 6];
    if ( !v9 )
    {
      break;
    }
    v12 = *(_QWORD *)(W32GetUserSessionState(v13) + 21056);
    if ( v7 == *(_DWORD *)(v12 + 928) && v9 == *(struct tagWND **)(v10 + 192) )
    {
      if ( a2 == 1 )
      {
        v15 = *(unsigned int *)(W32GetUserSessionState(v12) + 50920);
LABEL_18:
        PostMessage(v9, v7, v15, v5);
      }
      else if ( a2 == 2 )
      {
        v15 = *(unsigned int *)(W32GetUserSessionState(v12) + 50924);
        goto LABEL_18;
      }
    }
    else
    {
      PostMessageExtended(v9, v7, a2, v5, a4);
    }
  }
}
