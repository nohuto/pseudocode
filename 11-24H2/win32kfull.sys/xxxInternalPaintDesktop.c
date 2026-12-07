/*
 * XREFs of xxxInternalPaintDesktop
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     NtUserPaintDesktop
 *     xxxDWP_EraseBkgnd
 *     xxxRealizeDesktop
 * Callees:
 *     __security_check_cookie
 *     GreOffsetClipRgn
 */

__int64 __fastcall xxxInternalPaintDesktop(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+58h] [rbp-28h]
  int v19; // [rsp+5Ch] [rbp-24h]
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 )
  {
    v15 = 0LL;
    v20 = 0LL;
    if ( (unsigned int)GreGetDCOrgEx(a2, (__int64)&v15, (__int64)&v20) )
    {
      v18 = DWORD2(v20) - v20;
      v19 = HIDWORD(v20) - DWORD1(v20);
      v17 = 0LL;
      UserSessionState = W32GetUserSessionState((unsigned int)-(int)v20);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
      GreSetDCOrg(a2, (unsigned int)v17, HIDWORD(v17), (__int64)&v17);
      GreOffsetClipRgn(a2, v20, SDWORD1(v20));
      v8 = W32GetUserSessionState(v7);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v8 + 44480) + 48LL));
      v16[0] = a1;
      v16[1] = a2;
      LODWORD(v14) = 1;
      v3 = xxxEnumDisplayMonitors(a2, 0LL, (__int64)&xxxDesktopPaintCallback, (__int64)v16, v14);
      v10 = W32GetUserSessionState(v9);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v10 + 44480) + 48LL));
      GreOffsetClipRgn(a2, -(int)v20, -DWORD1(v20));
      GreSetDCOrg(a2, (unsigned int)v20, DWORD1(v20), (__int64)&v20);
      v12 = W32GetUserSessionState(v11);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v12 + 44480) + 48LL));
    }
  }
  return v3;
}
