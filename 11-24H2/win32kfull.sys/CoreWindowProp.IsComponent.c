/*
 * XREFs of ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callers:
 *     ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetTopLevelHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?IsHostOrComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsPartOfCompositeApplication@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsWindowShellCloakedComponentUIAware@@YA_NPEBUtagWND@@_N@Z
 *     ?SetCompositionInputWindowUIOwner@@YA_NPEAUtagWND@@0@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     NtUserSetWindowCompositionAttribute
 *     ValidateHwndIAMComponetUIAware
 *     xxxCreateWindowEx
 *     xxxRealDefWindowProc
 *     xxxSetWindowPos
 *     xxxTrackPopupMenuEx
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CoreWindowProp::IsComponent(const struct tagWND *a1)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  tagObjLock **v12; // rdi
  int v13; // esi
  __int64 Prop; // rbx
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF
  char v16; // [rsp+40h] [rbp-28h]
  char v17; // [rsp+48h] [rbp-20h]

  if ( !a1 || (*((_DWORD *)a1 + 95) & 0x1000) == 0 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1);
  v4 = *((_QWORD *)a1 + 18);
  v5 = *(unsigned __int16 *)(UserSessionState + 43454);
  v16 = 0;
  W32GetUserSessionState(v6);
  v15 = 0LL;
  v17 = 0;
  v9 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v8, v7) + 24);
  LOBYTE(v9) = v9 & 0xC;
  if ( (_BYTE)v9 == 4 )
  {
    v17 = 1;
    v10 = W32GetUserSessionState(v9);
    v11 = 0LL;
    if ( v4 != v10 + 43656 )
    {
      v11 = v4;
    }
    *(_QWORD *)&v15 = v11;
    v12 = (tagObjLock **)&v15;
    v13 = 0;
    do
    {
      if ( *v12 )
      {
        tagObjLock::LockExclusive(*v12);
      }
      ++v13;
      ++v12;
    }
    while ( !v13 );
    v16 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v5, 1LL);
  if ( v16 && v17 )
  {
    if ( (_QWORD)v15 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v15);
    }
    v16 = 0;
  }
  if ( Prop )
  {
    return *(unsigned int *)(Prop + 28);
  }
  else
  {
    return 0LL;
  }
}
