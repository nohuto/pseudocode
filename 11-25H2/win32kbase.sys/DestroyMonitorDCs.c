/*
 * XREFs of DestroyMonitorDCs
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     ?SetPwndRedirect@tagDCE@@QEAAXPEAUtagWND@@@Z
 *     DestroyCacheDC
 *     GreLockVisRgn
 *     GreSelectRedirectionBitmap
 *     GreUnlockVisRgn
 *     HdevFromMonitor
 */

void __fastcall DestroyMonitorDCs(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  int v14; // eax

  W32GetUserSessionState(a1, a2);
  GreLockVisRgn();
  v4 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 44480);
  v5 = *(__int64 **)(v4 + 24);
  v8 = *(_QWORD *)(W32GetUserSessionState(v4, v6) + 44480) + 24LL;
  if ( v5 != (__int64 *)v8 )
  {
    do
    {
      v9 = v5[9];
      v10 = (__int64 *)*v5;
      if ( v9 && (unsigned int)HdevFromMonitor(v9, v7) == -1 )
      {
        v13 = *((_DWORD *)v5 + 12);
        if ( v13 >= 0 )
        {
          DestroyCacheDC(v5, v5[2], v11, v12);
        }
        else
        {
          v5[9] = 0LL;
          v14 = v13 | 0x4000000;
          *((_DWORD *)v5 + 12) = v14;
          if ( (v14 & 0x4000) != 0 )
          {
            GreSelectRedirectionBitmap(v5[2], 0LL, v11, v12);
            *((_DWORD *)v5 + 12) &= ~0x4000u;
            tagDCE::SetPwndRedirect((tagDCE *)v5, 0LL);
          }
        }
      }
      v5 = v10;
      v8 = *(_QWORD *)(W32GetUserSessionState(v9, v7) + 44480) + 24LL;
    }
    while ( v10 != (__int64 *)v8 );
  }
  W32GetUserSessionState(v8, v7);
  GreUnlockVisRgn();
}
