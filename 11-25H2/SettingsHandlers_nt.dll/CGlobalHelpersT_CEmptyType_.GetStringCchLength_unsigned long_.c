/*
 * XREFs of ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z
 * Callers:
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAU_WINHTTP_PROXY_INFO@@@Z
 * Callees:
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(
        const unsigned __int16 *a1,
        _DWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v6 = 0;
  v3 = StringCchLengthW(a1, 0x7FFFFFFFLL, (unsigned __int64 *)&v7);
  v4 = v3;
  if ( v3 < 0 || (v3 = SafeCastNumber<unsigned __int64,unsigned long>(v7, &v6), v4 = v3, v3 < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  else
  {
    *a2 = v6;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
