/*
 * XREFs of ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 * Callers:
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 *     ?FindComponent@CoreWindowProp@@KAPEAUComponent@1@PEAUtagWND@@0PEAPEAU21@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetNextComponentWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@0@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsHostOrComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 *     ?UnlinkAndDestroyComponent@CoreWindowProp@@IEAAXPEAUComponent@1@0@Z
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CWindowProp::GetProp<CoreWindowProp>(__int64 a1, __int64 *a2)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  tagObjLock **v14; // rdi
  int v15; // ebp
  __int64 Prop; // rdi
  __int128 v18; // [rsp+30h] [rbp-58h] BYREF
  char v19; // [rsp+40h] [rbp-48h]
  char v20; // [rsp+48h] [rbp-40h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(_QWORD *)(a1 + 144);
  v6 = *(unsigned __int16 *)(UserSessionState + 43454);
  v19 = 0;
  W32GetUserSessionState(v8, v7);
  v18 = 0LL;
  v20 = 0;
  v11 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
  {
    v20 = 1;
    v12 = W32GetUserSessionState(v10, v9);
    v13 = 0LL;
    if ( v5 != v12 + 43656 )
    {
      v13 = v5;
    }
    *(_QWORD *)&v18 = v13;
    v14 = (tagObjLock **)&v18;
    v15 = 0;
    do
    {
      if ( *v14 )
      {
        tagObjLock::LockExclusive(*v14);
      }
      ++v15;
      ++v14;
    }
    while ( !v15 );
    v19 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v6, 1LL);
  if ( v19 && v20 && (_QWORD)v18 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v18);
  }
  *a2 = Prop;
  LOBYTE(v11) = Prop != 0;
  return v11;
}
