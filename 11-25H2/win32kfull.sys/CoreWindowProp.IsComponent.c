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
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CoreWindowProp::IsComponent(const struct tagWND *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  tagObjLock **v15; // rdi
  int v16; // esi
  __int64 Prop; // rbx
  __int128 v18; // [rsp+30h] [rbp-38h] BYREF
  char v19; // [rsp+40h] [rbp-28h]
  char v20; // [rsp+48h] [rbp-20h]

  if ( !a1 || (*((_DWORD *)a1 + 95) & 0x1000) == 0 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *((_QWORD *)a1 + 18);
  v6 = *(unsigned __int16 *)(UserSessionState + 43454);
  v19 = 0;
  W32GetUserSessionState(v8, v7);
  v18 = 0LL;
  v20 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v10, v9) == 1 )
  {
    v20 = 1;
    v13 = W32GetUserSessionState(v12, v11);
    v14 = 0LL;
    if ( v5 != v13 + 43656 )
    {
      v14 = v5;
    }
    *(_QWORD *)&v18 = v14;
    v15 = (tagObjLock **)&v18;
    v16 = 0;
    do
    {
      if ( *v15 )
      {
        tagObjLock::LockExclusive(*v15);
      }
      ++v16;
      ++v15;
    }
    while ( !v16 );
    v19 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v6, 1LL);
  if ( v19 && v20 )
  {
    if ( (_QWORD)v18 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v18);
    }
    v19 = 0;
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
