/*
 * XREFs of ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z
 * Callers:
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetAutoProxyConfigUrl(__int64 *a1)
{
  DWORD LastError; // eax
  int v3; // eax
  unsigned int v4; // ebx
  LPWSTR v5; // rbx
  __int64 v6; // rax
  __int64 v8; // [rsp+48h] [rbp+28h] BYREF
  LPWSTR ppwstrAutoConfigUrl; // [rsp+50h] [rbp+30h] BYREF
  LPWSTR v10; // [rsp+58h] [rbp+38h] BYREF

  v10 = 0LL;
  ppwstrAutoConfigUrl = 0LL;
  v8 = 0LL;
  if ( WinHttpDetectAutoProxyConfigUrl(3u, &ppwstrAutoConfigUrl) )
  {
    v5 = ppwstrAutoConfigUrl;
    SH<void *,SH_HGLOBAL>::Reset((void **)&v10);
    v10 = v5;
    v3 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(ppwstrAutoConfigUrl, &v8);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v6 = v8;
      v8 = 0LL;
      *a1 = v6;
      goto LABEL_6;
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v4 = v3;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SH<unsigned short *,SH_SSTRING>::Reset(&v8);
  SH<void *,SH_HGLOBAL>::Reset((void **)&v10);
  return v4;
}
