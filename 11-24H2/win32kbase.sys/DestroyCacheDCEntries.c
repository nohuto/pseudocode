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
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rdi
  __int64 v16; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 44480);
  v9 = *(__int64 **)(v8 + 24);
  v12 = *(_QWORD *)(W32GetUserSessionState(v10, v8, v11) + 44480) + 24LL;
  if ( v9 != (__int64 *)v12 )
  {
    do
    {
      v15 = (__int64 *)*v9;
      if ( a1 == v9[7] && (v9[6] & 0x80000002) == 2 )
      {
        DestroyCacheDC(v9, v9[2], v14);
      }
      v9 = v15;
      v13 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 44480) + 24LL;
    }
    while ( v15 != (__int64 *)v13 );
  }
  v16 = W32GetUserSessionState(v13, v12, v14);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v16 + 44480) + 48LL));
}
