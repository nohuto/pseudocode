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

void __fastcall xxxFW_DestroyIMEWindowIfRequired(struct tagTHREADINFO **a1, struct tagTHREADINFO *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rbp
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  _WORD *v12; // rcx
  __int64 v13; // rax
  int CanDestroyDefIME; // ebx
  struct tagTHREADINFO **v15; // rcx
  int v16; // eax
  struct tagTHREADINFO **v17; // rcx

  v4 = *(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1;
  v7 = *(_DWORD **)(W32GetUserSessionState(v6, v5) + 21056);
  if ( (*v7 & 4) == 0
    || (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 134, 0, 0) & 1) != 0
    || !*((_QWORD *)a2 + 104)
    || (v9 = a1[17], (*(_BYTE *)(*((_QWORD *)v9 + 1) + 10LL) & 1) != 0)
    || (UserSessionState = W32GetUserSessionState(v8, v7),
        v12 = (_WORD *)*((_QWORD *)v9 + 1),
        *v12 == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056) + 898LL)) )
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
  if ( (*((_BYTE *)a1[5] + 31) & 0x40) != 0 )
  {
    if ( !a1[13] || !(unsigned int)ImeCanDestroyDefIMEforChild(*((struct tagWND **)a2 + 104), (struct tagWND *)a1) )
    {
      goto LABEL_15;
    }
    v15 = (struct tagTHREADINFO **)*((_QWORD *)a2 + 104);
  }
  else
  {
    v13 = W32GetUserSessionState(v12, v11);
    ++*(_DWORD *)(v13 + 58088);
    CanDestroyDefIME = zzzImeCanDestroyDefIME(*((struct tagWND **)a2 + 104), (struct tagWND *)a1);
    zzzEndDeferWinEventNotify();
    if ( !CanDestroyDefIME )
    {
      goto LABEL_15;
    }
    v15 = (struct tagTHREADINFO **)*((_QWORD *)a2 + 104);
    if ( !v15 )
    {
      goto LABEL_15;
    }
  }
  xxxDestroyWindow(v15);
LABEL_15:
  v16 = *((_DWORD *)a1 + 95);
  if ( (v16 & 0x10000000) != 0 )
  {
    *((_DWORD *)a1 + 95) = v16 & 0xEFFFFFFF;
    --*((_DWORD *)a2 + 240);
  }
  v17 = (struct tagTHREADINFO **)*((_QWORD *)a2 + 104);
  if ( v17 && !*((_DWORD *)a2 + 240) && a1 != v17 )
  {
    xxxDestroyWindow(v17);
  }
}
