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
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  tagObjLock **v16; // rdi
  int v17; // ebp
  __int64 Prop; // rdi
  __int128 v20; // [rsp+30h] [rbp-58h] BYREF
  char v21; // [rsp+40h] [rbp-48h]
  char v22; // [rsp+48h] [rbp-40h]

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = *(_QWORD *)(a1 + 144);
  v6 = *(unsigned __int16 *)(UserSessionState + 43454);
  v21 = 0;
  W32GetUserSessionState(v8, v7);
  v20 = 0LL;
  v22 = 0;
  v13 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v10, v9) == 1 )
  {
    v22 = 1;
    v14 = W32GetUserSessionState(v12, v11);
    v15 = 0LL;
    if ( v5 != v14 + 43656 )
    {
      v15 = v5;
    }
    *(_QWORD *)&v20 = v15;
    v16 = (tagObjLock **)&v20;
    v17 = 0;
    do
    {
      if ( *v16 )
      {
        tagObjLock::LockExclusive(*v16);
      }
      ++v17;
      ++v16;
    }
    while ( !v17 );
    v21 = 1;
  }
  Prop = RealGetProp(*(_QWORD *)(a1 + 144), v6, 1LL);
  if ( v21 && v22 && (_QWORD)v20 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v20);
  }
  *a2 = Prop;
  LOBYTE(v13) = Prop != 0;
  return v13;
}
