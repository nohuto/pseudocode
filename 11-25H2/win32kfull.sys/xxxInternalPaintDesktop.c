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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v17; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v20; // [rsp+50h] [rbp-30h] BYREF
  int v21; // [rsp+58h] [rbp-28h]
  int v22; // [rsp+5Ch] [rbp-24h]
  __int128 v23; // [rsp+60h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 )
  {
    v18 = 0LL;
    v23 = 0LL;
    if ( (unsigned int)GreGetDCOrgEx(a2, (__int64)&v18, (__int64)&v23) )
    {
      v21 = DWORD2(v23) - v23;
      v22 = HIDWORD(v23) - DWORD1(v23);
      v20 = 0LL;
      UserSessionState = W32GetUserSessionState((unsigned int)-(int)v23, (unsigned int)-DWORD1(v23));
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
      GreSetDCOrg(a2, (unsigned int)v20, HIDWORD(v20), (__int64)&v20);
      GreOffsetClipRgn(a2, v23, SDWORD1(v23));
      v9 = W32GetUserSessionState(v8, v7);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v9 + 44480) + 48LL));
      v19[0] = a1;
      v19[1] = a2;
      LODWORD(v17) = 1;
      v3 = xxxEnumDisplayMonitors(a2, 0LL, (__int64)&xxxDesktopPaintCallback, (__int64)v19, v17);
      v12 = W32GetUserSessionState(v11, v10);
      GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v12 + 44480) + 48LL));
      GreOffsetClipRgn(a2, -(int)v23, -DWORD1(v23));
      GreSetDCOrg(a2, (unsigned int)v23, DWORD1(v23), (__int64)&v23);
      v15 = W32GetUserSessionState(v14, v13);
      GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v15 + 44480) + 48LL));
    }
  }
  return v3;
}
