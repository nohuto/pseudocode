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
  int v4; // edi
  _DWORD *v5; // rsi
  int v6; // ebx
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // ecx
  const WCHAR *v10; // rdx
  int ProxyInfoForUrl; // eax
  void *v12; // rbx
  bool v13; // al
  BOOL v14; // r14d
  int v15; // esi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  _DWORD v21[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v22; // [rsp+28h] [rbp-18h] BYREF
  void *v23; // [rsp+30h] [rbp-10h] BYREF
  int v24; // [rsp+88h] [rbp+48h] BYREF
  int v25; // [rsp+90h] [rbp+50h] BYREF
  void *v26; // [rsp+98h] [rbp+58h] BYREF

  v21[1] = 0;
  v22 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v4 = 0;
  v24 = 0;
  v21[0] = *(_DWORD *)(a2 + 4);
  v5 = *(_DWORD **)(a2 + 24);
  if ( v5 )
  {
    v7 = *(v5 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v5, v7, &v22);
    v6 = v8;
    if ( v8 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    }
  }
  else
  {
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
  {
    goto LABEL_6;
  }
  if ( CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
         a1 + 8,
         (__int64)v21,
         &v24) )
  {
    v15 = v24;
  }
  else
  {
    v10 = *(const WCHAR **)(a2 + 8);
    if ( !v10 )
    {
      v10 = 0LL;
    }
    ProxyInfoForUrl = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfoForUrl(
                        *(HINTERNET *)a1,
                        v10,
                        (WINHTTP_PROXY_INFO **)&v26);
    v6 = ProxyInfoForUrl;
    if ( ProxyInfoForUrl < 0 )
    {
      v9 = ProxyInfoForUrl;
      goto LABEL_7;
    }
    v12 = v26;
    v26 = 0LL;
    SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v23);
    v23 = v12;
    v25 = 0;
    v6 = 0;
    v13 = CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
            a1 + 8,
            (__int64)v21,
            &v25);
    v14 = v13;
    v15 = v25;
    if ( v13
      || (v16 = CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Insert(
                  a1 + 8,
                  v25,
                  (__int64)v21),
          v6 = v16,
          v16 >= 0) )
    {
      v4 = !v14;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
      v15 = v24;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 < 0 )
    {
LABEL_6:
      v9 = v6;
LABEL_7:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
      goto LABEL_26;
    }
    if ( !v4 )
    {
      v6 = -2147418113;
      goto LABEL_6;
    }
  }
  v17 = *(_QWORD *)(a1 + 16);
  if ( !v17 )
  {
    v17 = 0LL;
  }
  v18 = *(_QWORD *)(v17 + 24LL * v15 + 16);
  if ( !v18 )
  {
    v18 = 0LL;
  }
  *(_QWORD *)(a1 + 24) = v18;
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset(&v26);
  CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry((__int64)v21, v19);
  return (unsigned int)v6;
}
