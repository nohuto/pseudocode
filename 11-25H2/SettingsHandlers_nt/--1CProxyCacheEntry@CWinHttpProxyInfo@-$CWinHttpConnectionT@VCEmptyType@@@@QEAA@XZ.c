/*
 * XREFs of ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802A47C4
 * Callers:
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802A69C8 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802A6B0C (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ @ 0x18005546C (-Reset@-$SH@PEAGVDH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ @ 0x1800F7628 (-Reset@-$SP@U_WINHTTP_PROXY_INFO@@V-$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry(__int64 a1)
{
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset((void **)(a1 + 16));
  return SH<unsigned short *,DH_SSTRING>::Reset((_QWORD *)(a1 + 8));
}
