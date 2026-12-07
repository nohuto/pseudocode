/*
 * XREFs of ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     DirtyVisRgnTrackers
 * Callees:
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     __security_check_cookie
 */

void __fastcall MarkDirtyWorker(struct tagWND *a1)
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
  int v11; // esi
  tagObjLock **v12; // rbx
  __int64 v13; // rcx
  __int64 Prop; // rbx
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  struct tagWND *i; // rbx
  __int128 v19; // [rsp+30h] [rbp-30h] BYREF
  char v20; // [rsp+40h] [rbp-20h]
  char v21; // [rsp+48h] [rbp-18h]

  if ( a1 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    v3 = *((_QWORD *)a1 + 18);
    v4 = *(unsigned __int16 *)(UserSessionState + 43460);
    v20 = 0;
    W32GetUserSessionState(v5);
    v19 = 0LL;
    v21 = 0;
    v8 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v7, v6) + 24);
    LOBYTE(v8) = v8 & 0xC;
    if ( (_BYTE)v8 == 4 )
    {
      v21 = 1;
      v9 = W32GetUserSessionState(v8);
      v10 = 0LL;
      if ( v3 != v9 + 43656 )
      {
        v10 = v3;
      }
      *(_QWORD *)&v19 = v10;
      v11 = 0;
      v12 = (tagObjLock **)&v19;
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
      v20 = 1;
    }
    Prop = RealGetProp(*((_QWORD *)a1 + 18), v4, 1LL);
    if ( v20 && v21 )
    {
      v13 = v19;
      if ( (_QWORD)v19 )
      {
        tagObjLock::UnLockExclusive((tagObjLock *)v19);
      }
      v20 = 0;
    }
    if ( Prop && !*(_BYTE *)(Prop + 73) )
    {
      *(_BYTE *)(Prop + 73) = 1;
      v15 = (_QWORD *)(Prop + 24);
      v16 = W32GetUserSessionState(v13) + 20856;
      v17 = *(_QWORD *)v16;
      if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 )
      {
        __fastfail(3u);
      }
      *v15 = v17;
      v15[1] = v16;
      *(_QWORD *)(v17 + 8) = v15;
      *(_QWORD *)v16 = v15;
    }
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      MarkDirtyWorker(i);
    }
  }
}
