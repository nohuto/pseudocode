/*
 * XREFs of FreeSpb
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?SpbCheckRect2@@YAHPEAUtagSPB@@PEAUtagWND@@PEAUtagRECT@@K@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     FreeAllSpbs
 *     RestoreSpb
 *     SpbCheckPwnd
 *     zzzLockWindowUpdate2
 * Callees:
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?PostSpbApc@@YAXPEAU_KAPC@@PEAUtagWND@@_K@Z
 *     GreSaveScreenBits
 *     SetOrClrWF
 */

void __fastcall FreeSpb(char *a1)
{
  char v1; // bp
  char v2; // si
  __int64 v4; // rcx
  __int64 v5; // rcx
  char **v6; // rcx
  char *i; // rdx
  struct tagWND **v8; // rbx
  struct tagWND *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD *j; // rbx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 UserSessionState; // rax
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // r8
  struct tagWND *v26; // rdx

  if ( !a1 )
  {
    return;
  }
  v1 = 0;
  v2 = 0;
  if ( (*((_DWORD *)a1 + 12) & 1) != 0 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    if ( (unsigned int)GreIsVisRgnPublishLocked(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL)) )
    {
      v1 = 1;
    }
    else
    {
      v23 = *((_QWORD *)a1 + 7);
      v24 = W32GetUserSessionState(v22);
      GreSaveScreenBits(*(_QWORD *)(*(_QWORD *)(v24 + 44480) + 48LL), 2u, v23, 0LL);
    }
  }
  else
  {
    v4 = *((_QWORD *)a1 + 2);
    if ( v4 )
    {
      GreDeleteObject(v4);
    }
  }
  v5 = *((_QWORD *)a1 + 5);
  if ( v5 )
  {
    GreDeleteObject(v5);
  }
  v6 = (char **)(*(_QWORD *)(W32GetUserSessionState(v5) + 44480) + 40LL);
  for ( i = *v6; i != a1; i = *(char **)i )
  {
    v6 = (char **)i;
  }
  v8 = (struct tagWND **)(a1 + 8);
  *v6 = *(char **)a1;
  v9 = (struct tagWND *)*((_QWORD *)a1 + 1);
  if ( v9 )
  {
    SetOrClrWF(0, v9, 0x80u, 1);
    if ( IS_USERCRIT_OWNED_SHAREDONLY(v11, v10) )
    {
      v2 = 1;
    }
    else
    {
      HMAssignmentUnlock((__int64)(a1 + 8));
    }
  }
  if ( v1 )
  {
    v25 = *((_QWORD *)a1 + 7);
    if ( !v2 )
    {
      v26 = 0LL;
      goto LABEL_29;
    }
LABEL_28:
    v26 = *v8;
LABEL_29:
    PostSpbApc(*((struct _KAPC **)a1 + 8), v26, v25);
    if ( v2 )
    {
      *v8 = 0LL;
    }
    *((_QWORD *)a1 + 8) = 0LL;
    goto LABEL_13;
  }
  if ( v2 )
  {
    v25 = 0LL;
    goto LABEL_28;
  }
LABEL_13:
  v12 = (void *)*((_QWORD *)a1 + 8);
  if ( v12 )
  {
    Win32FreePool(v12);
  }
  Win32FreePool(a1);
  v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 44480);
  if ( !*(_QWORD *)(v14 + 40) )
  {
    v15 = W32GetUserSessionState(v14);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v15 + 44480) + 48LL));
    v17 = *(_QWORD *)(W32GetUserSessionState(v16) + 44480);
    for ( j = *(_QWORD **)(v17 + 24); ; j = (_QWORD *)*j )
    {
      v19 = *(_QWORD *)(W32GetUserSessionState(v17) + 44480) + 24LL;
      if ( j == (_QWORD *)v19 )
      {
        break;
      }
      GreGetBounds(j[2], 0LL, 2LL);
    }
    v20 = W32GetUserSessionState(v19);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v20 + 44480) + 48LL));
  }
}
