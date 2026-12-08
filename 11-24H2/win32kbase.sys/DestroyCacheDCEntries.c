/*
 * XREFs of DestroyCacheDCEntries
 * Callers:
 *     CleanupGDI
 *     DestroyThreadsObjects
 * Callees:
 *     DestroyCacheDC
 *     GreLockVisRgn
 *     GreUnlockVisRgn
 */

void __fastcall DestroyCacheDCEntries(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 *v13; // rdi
  __int64 v14; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v7 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 44480);
  v8 = *(__int64 **)(v7 + 24);
  v10 = *(_QWORD *)(W32GetUserSessionState(v9, v7) + 44480) + 24LL;
  if ( v8 != (__int64 *)v10 )
  {
    do
    {
      v13 = (__int64 *)*v8;
      if ( a1 == v8[7] && (v8[6] & 0x80000002) == 2 )
      {
        DestroyCacheDC(v8, v8[2], v12);
      }
      v8 = v13;
      v11 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 44480) + 24LL;
    }
    while ( v13 != (__int64 *)v11 );
  }
  v14 = W32GetUserSessionState(v11, v10);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v14 + 44480) + 48LL));
}
