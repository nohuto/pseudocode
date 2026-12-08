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
  __int64 v11; // rax
  __int64 v12; // rcx
  tagObjLock **v13; // rdi
  int v14; // esi
  __int64 Prop; // rbx
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  char v17; // [rsp+40h] [rbp-28h]
  char v18; // [rsp+48h] [rbp-20h]

  if ( !a1 || (*((_DWORD *)a1 + 95) & 0x1000) == 0 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *((_QWORD *)a1 + 18);
  v6 = *(unsigned __int16 *)(UserSessionState + 43454);
  v17 = 0;
  W32GetUserSessionState(v8, v7);
  v16 = 0LL;
  v18 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v18 = 1;
    v11 = W32GetUserSessionState(v10, v9);
    v12 = 0LL;
    if ( v5 != v11 + 43656 )
    {
      v12 = v5;
    }
    *(_QWORD *)&v16 = v12;
    v13 = (tagObjLock **)&v16;
    v14 = 0;
    do
    {
      if ( *v13 )
      {
        tagObjLock::LockExclusive(*v13);
      }
      ++v14;
      ++v13;
    }
    while ( !v14 );
    v17 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v6, 1LL);
  if ( v17 && v18 )
  {
    if ( (_QWORD)v16 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v16);
    }
    v17 = 0;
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
