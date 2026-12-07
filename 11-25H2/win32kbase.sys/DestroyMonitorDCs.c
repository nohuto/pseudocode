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
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax

  UserSessionState = W32GetUserSessionState(a1, a2);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 44480);
  v6 = *(__int64 **)(v5 + 24);
  v9 = *(_QWORD *)(W32GetUserSessionState(v5, v7) + 44480) + 24LL;
  if ( v6 != (__int64 *)v9 )
  {
    do
    {
      v10 = v6[9];
      v11 = (__int64 *)*v6;
      if ( v10 && (unsigned int)HdevFromMonitor(v10, v8) == -1 )
      {
        v15 = *((_DWORD *)v6 + 12);
        if ( v15 >= 0 )
        {
          DestroyCacheDC(v6, v6[2], v13, v14);
        }
        else
        {
          v6[9] = 0LL;
          v16 = v15 | 0x4000000;
          *((_DWORD *)v6 + 12) = v16;
          if ( (v16 & 0x4000) != 0 )
          {
            GreSelectRedirectionBitmap(v6[2], 0LL, v13, v14);
            *((_DWORD *)v6 + 12) &= ~0x4000u;
            tagDCE::SetPwndRedirect((tagDCE *)v6, 0LL);
          }
        }
      }
      v6 = v11;
      v9 = *(_QWORD *)(W32GetUserSessionState(v10, v8) + 44480) + 24LL;
    }
    while ( v11 != (__int64 *)v9 );
  }
  v12 = W32GetUserSessionState(v9, v8);
  GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v12 + 44480) + 48LL));
}
