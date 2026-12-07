/*
 * XREFs of ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     DirtyVisRgnTrackers
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 */

void __fastcall MarkDirtyWorker(struct tagWND *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // esi
  tagObjLock **v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 Prop; // rbx
  _QWORD *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  struct tagWND *i; // rbx
  __int128 v23; // [rsp+30h] [rbp-30h] BYREF
  char v24; // [rsp+40h] [rbp-20h]
  char v25; // [rsp+48h] [rbp-18h]

  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    v4 = *((_QWORD *)a1 + 18);
    v5 = *(unsigned __int16 *)(UserSessionState + 43460);
    v24 = 0;
    W32GetUserSessionState(v7, v6);
    v23 = 0LL;
    v25 = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v9, v8) == 1 )
    {
      v25 = 1;
      v12 = W32GetUserSessionState(v11, v10);
      v13 = 0LL;
      if ( v4 != v12 + 43656 )
      {
        v13 = v4;
      }
      *(_QWORD *)&v23 = v13;
      v14 = 0;
      v15 = (tagObjLock **)&v23;
      do
      {
        if ( *v15 )
        {
          tagObjLock::LockExclusive(*v15);
        }
        ++v14;
        ++v15;
      }
      while ( !v14 );
      v24 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v5, 1LL);
    if ( v24 && v25 )
    {
      v17 = v23;
      if ( (_QWORD)v23 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v23);
      }
      v24 = 0;
    }
    if ( Prop && !*(_BYTE *)(Prop + 73) )
    {
      *(_BYTE *)(Prop + 73) = 1;
      v19 = (_QWORD *)(Prop + 24);
      v20 = W32GetUserSessionState(v17, v16) + 20856;
      v21 = *(_QWORD *)v20;
      if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
      {
        __fastfail(3u);
      }
      *v19 = v21;
      v19[1] = v20;
      *(_QWORD *)(v21 + 8) = v19;
      *(_QWORD *)v20 = v19;
    }
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      MarkDirtyWorker(i);
    }
  }
}
