/*
 * XREFs of ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?ImeCanDestroyDefIMEforChild@@YAHPEAUtagWND@@0@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzImeCanDestroyDefIME@@YAHPEAUtagWND@@0@Z
 *     xxxDestroyWindow
 */

void __fastcall xxxFW_DestroyIMEWindowIfRequired(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 UserSessionState; // rax
  _WORD *v9; // rcx
  __int64 v10; // rax
  int CanDestroyDefIME; // ebx
  struct tagWND *v12; // rcx
  int v13; // eax
  struct tagWND *v14; // rcx

  v4 = *(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1;
  if ( (**(_DWORD **)(W32GetUserSessionState(v5) + 21056) & 4) == 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 134, 0, 0) & 1) != 0
    || !*((_QWORD *)a2 + 104)
    || (v7 = *((_QWORD *)a1 + 17), (*(_BYTE *)(*(_QWORD *)(v7 + 8) + 10LL) & 1) != 0)
    || (UserSessionState = W32GetUserSessionState(v6),
        v9 = *(_WORD **)(v7 + 8),
        *v9 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056) + 898LL)) )
  {
    if ( v4 )
    {
      return;
    }
    goto LABEL_15;
  }
  if ( v4 )
  {
    return;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
  {
    if ( !*((_QWORD *)a1 + 13) || !(unsigned int)ImeCanDestroyDefIMEforChild(*((struct tagWND **)a2 + 104), a1) )
    {
      goto LABEL_15;
    }
    v12 = (struct tagWND *)*((_QWORD *)a2 + 104);
  }
  else
  {
    v10 = W32GetUserSessionState(v9);
    ++*(_DWORD *)(v10 + 58088);
    CanDestroyDefIME = zzzImeCanDestroyDefIME(*((struct tagWND **)a2 + 104), a1);
    zzzEndDeferWinEventNotify();
    if ( !CanDestroyDefIME )
    {
      goto LABEL_15;
    }
    v12 = (struct tagWND *)*((_QWORD *)a2 + 104);
    if ( !v12 )
    {
      goto LABEL_15;
    }
  }
  xxxDestroyWindow(v12);
LABEL_15:
  v13 = *((_DWORD *)a1 + 95);
  if ( (v13 & 0x10000000) != 0 )
  {
    *((_DWORD *)a1 + 95) = v13 & 0xEFFFFFFF;
    --*((_DWORD *)a2 + 240);
  }
  v14 = (struct tagWND *)*((_QWORD *)a2 + 104);
  if ( v14 && !*((_DWORD *)a2 + 240) && a1 != v14 )
  {
    xxxDestroyWindow(v14);
  }
}
