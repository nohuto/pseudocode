/*
 * XREFs of ?GetFrostProp@@YAPEAUHWND__@@PEBUtagWND@@@Z
 * Callers:
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?_ShouldFrostSiblingWindow@@YAHPEAUtagWND@@@Z
 *     ?_ShouldGhostWindow@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowGhosted@@YA_NPEBUtagWND@@@Z
 *     ?SetFrostProp@@YAHPEAUtagWND@@PEAUHWND__@@@Z
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     ?xxxRegisterSiblingFrostWindow@@YAHPEAUHWND__@@0@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetFrostProp(const struct tagWND *a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edi
  tagObjLock **v12; // rbx
  __int64 Prop; // rbx
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  char v16; // [rsp+40h] [rbp-20h]
  char v17; // [rsp+48h] [rbp-18h]

  UserSessionState = W32GetUserSessionState(a1);
  v3 = *((_QWORD *)a1 + 18);
  v4 = *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21056) + 1378LL);
  v16 = 0;
  W32GetUserSessionState(v5);
  v15 = 0LL;
  v17 = 0;
  v8 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v7, v6) + 24);
  LOBYTE(v8) = v8 & 0xC;
  if ( (_BYTE)v8 == 4 )
  {
    v17 = 1;
    v9 = W32GetUserSessionState(v8);
    v10 = 0LL;
    if ( v3 != v9 + 43656 )
    {
      v10 = v3;
    }
    *(_QWORD *)&v15 = v10;
    v11 = 0;
    v12 = (tagObjLock **)&v15;
    do
    {
      if ( *v12 )
      {
        tagObjLock::LockExclusive(*v12);
      }
      ++v11;
      ++v12;
    }
    while ( !v11 );
    v16 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v4, 1LL);
  if ( v16 && v17 && (_QWORD)v15 )
  {
    tagObjLock::UnLockExclusive((tagObjLock *)v15);
  }
  return Prop;
}
