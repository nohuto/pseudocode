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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 *v15; // rdi

  W32GetUserSessionState(a1, a2, a3);
  GreLockVisRgn();
  v7 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 44480);
  v8 = *(__int64 **)(v7 + 24);
  v11 = *(_QWORD *)(W32GetUserSessionState(v9, v7, v10) + 44480) + 24LL;
  if ( v8 != (__int64 *)v11 )
  {
    do
    {
      v15 = (__int64 *)*v8;
      if ( a1 == v8[7] && (v8[6] & 0x80000002) == 2 )
      {
        DestroyCacheDC(v8, v8[2], v13, v14);
      }
      v8 = v15;
      v12 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 44480) + 24LL;
    }
    while ( v15 != (__int64 *)v12 );
  }
  W32GetUserSessionState(v12, v11, v13);
  GreUnlockVisRgn();
}
