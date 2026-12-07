/*
 * XREFs of ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z
 * Callers:
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 * Callees:
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z
 *     ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(__int64 a1, __int64 a2)
{
  int v4; // esi
  _DWORD *v5; // r15
  int v6; // ebx
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // ecx
  int ProxyInfoForUrl; // eax
  void *v11; // rbx
  bool v12; // al
  BOOL v13; // r12d
  int v14; // edi
  int v15; // eax
  __int64 v16; // rdx
  _DWORD v18[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19; // [rsp+28h] [rbp-18h] BYREF
  void *v20; // [rsp+30h] [rbp-10h] BYREF
  int v21; // [rsp+88h] [rbp+48h] BYREF
  int v22; // [rsp+90h] [rbp+50h] BYREF
  void *v23; // [rsp+98h] [rbp+58h] BYREF

  v18[1] = 0;
  v19 = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  v4 = 0;
  v21 = 0;
  v18[0] = *(_DWORD *)(a2 + 4);
  v5 = *(_DWORD **)(a2 + 24);
  if ( v5 )
  {
    v7 = *(v5 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v5, v7, &v19);
    v6 = v8;
    if ( v8 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    }
  }
  else
  {
    v19 = 0LL;
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
  {
    goto LABEL_6;
  }
  if ( CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
         a1 + 8,
         (__int64)v18,
         &v21) )
  {
    v14 = v21;
    goto LABEL_19;
  }
  ProxyInfoForUrl = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
                      *(HINTERNET *)a1,
                      *(LPCWSTR *)(a2 + 8),
                      (WINHTTP_PROXY_INFO **)&v23);
  v6 = ProxyInfoForUrl;
  if ( ProxyInfoForUrl < 0 )
  {
    v9 = ProxyInfoForUrl;
    goto LABEL_7;
  }
  v11 = v23;
  v23 = 0LL;
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v20);
  v20 = v11;
  v22 = 0;
  v6 = 0;
  v12 = CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
          a1 + 8,
          (__int64)v18,
          &v22);
  v13 = v12;
  v14 = v22;
  if ( v12
    || (v15 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Insert(
                a1 + 8,
                v22,
                (__int64)v18),
        v6 = v15,
        v15 >= 0) )
  {
    v4 = !v13;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
    v14 = v21;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 >= 0 )
  {
    if ( !v4 )
    {
      v6 = -2147418113;
      goto LABEL_6;
    }
LABEL_19:
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 24LL * v14 + 16);
    goto LABEL_20;
  }
LABEL_6:
  v9 = v6;
LABEL_7:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_20:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v23);
  CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry((__int64)v18, v16);
  return (unsigned int)v6;
}
