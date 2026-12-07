/*
 * XREFs of GetRemoteHDEV
 * Callers:
 *     CtxDisplayIOCtl
 *     RemotePassthruDisable
 *     RemoteShadowCleanup
 *     RemoteShadowStart
 * Callees:
 *     DrvFindRemoteDriverhdevInMDEV
 */

__int64 __fastcall GetRemoteHDEV(__int64 a1, __int64 a2)
{
  __int16 v3; // bx
  __int64 v4; // rcx

  v3 = a1;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
  if ( (unsigned __int16)(v3 - 1) > 0xFFFDu )
  {
    return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, 1LL) + 44480) + 48LL);
  }
  v4 = *(_QWORD *)(v4 + 16);
  if ( *(_DWORD *)(v4 + 20) == 1 )
  {
    return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, 1LL) + 44480) + 48LL);
  }
  else
  {
    return DrvFindRemoteDriverhdevInMDEV(v4, 1LL, a2);
  }
}
