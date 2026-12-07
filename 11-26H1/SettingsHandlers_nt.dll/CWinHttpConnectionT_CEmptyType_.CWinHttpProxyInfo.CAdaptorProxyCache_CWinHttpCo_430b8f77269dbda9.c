/*
 * XREFs of ?Compare@?$CAdaptorProxyCache@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@SAHAEBUCProxyCacheEntry@23@0@Z
 * Callers:
 *     ?BinarySearch@?$CSortAlgorithmsT@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@V?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@VCAdaptorProxyCache@23@@@SA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@AEBV?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@PEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry>::Compare(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // r9d
  const WCHAR *v3; // rax
  const WCHAR *v4; // r8
  const WCHAR *v5; // rcx
  const WCHAR *v6; // rdx

  v2 = (*(_DWORD *)a2 < *(_DWORD *)a1) - (*(_DWORD *)a2 > *(_DWORD *)a1);
  if ( !v2 )
  {
    v3 = *(const WCHAR **)(a1 + 8);
    v4 = *(const WCHAR **)(a2 + 8);
    if ( !v3 )
    {
      v3 = 0LL;
    }
    if ( !v4 )
    {
      v4 = 0LL;
    }
    if ( v3 == v4 )
    {
      return 0;
    }
    else
    {
      v5 = &LocaleName;
      v6 = &LocaleName;
      if ( v4 )
      {
        v6 = v4;
      }
      if ( v3 )
      {
        v5 = v3;
      }
      return (unsigned int)_o__wcsicmp((__int64)v5, (__int64)v6);
    }
  }
  return v2;
}
