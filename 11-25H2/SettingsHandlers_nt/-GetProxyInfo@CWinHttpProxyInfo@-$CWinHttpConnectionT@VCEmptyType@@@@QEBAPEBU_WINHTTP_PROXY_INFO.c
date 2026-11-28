/*
 * XREFs of ?GetProxyInfo@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO@@XZ @ 0x1802A5474
 * Callers:
 *     ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x1802A6184 (-OpenRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z.c)
 *     ?SetNextProxy@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAHXZ @ 0x1802A6930 (-SetNextProxy@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 )
    return v1 & -(__int64)(*(_QWORD *)(v1 + 8) != 0LL);
  else
    return 0LL;
}
