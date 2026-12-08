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

void __fastcall _PostShellHookMsgWorker(unsigned int a1, __int64 a2, __int64 a3, struct tagINPUT_MESSAGE_SOURCE *a4)
{
  unsigned int v8; // edi
  struct tagWND *v9; // rbx
  __int64 v10; // rbp
  unsigned int *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  struct tagWND *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r8

  v8 = 0;
  v9 = 0LL;
  v10 = *((_QWORD *)PtiCurrent() + 64);
  while ( 1 )
  {
    v11 = *(unsigned int **)(v10 + 224);
    if ( !v11 )
    {
      break;
    }
    if ( v11[3] )
    {
      break;
    }
    v14 = *v11;
    if ( v8 >= (unsigned int)v14 )
    {
      break;
    }
    v15 = *(struct tagWND **)&v11[4 * v8 + 6];
    v16 = v8 + 1;
    if ( v15 != v9 )
    {
      v16 = v8;
    }
    v8 = v16;
    if ( v16 >= (unsigned int)v14 )
    {
      break;
    }
    v9 = *(struct tagWND **)&v11[4 * v16 + 6];
    if ( !v9 )
    {
      break;
    }
    v13 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21056);
    if ( a1 == *(_DWORD *)(v13 + 928) && v9 == *(struct tagWND **)(v10 + 192) )
    {
      if ( a2 == 1 )
      {
        v17 = *(unsigned int *)(W32GetUserSessionState(v13, v12) + 50920);
LABEL_18:
        PostMessage(v9, a1, v17, a3);
      }
      else if ( a2 == 2 )
      {
        v17 = *(unsigned int *)(W32GetUserSessionState(v13, v12) + 50924);
        goto LABEL_18;
      }
    }
    else
    {
      PostMessageExtended(v9, a1, a2, a3, a4);
    }
  }
}
