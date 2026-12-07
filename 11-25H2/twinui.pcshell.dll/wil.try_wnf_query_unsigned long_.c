/*
 * XREFs of ??$try_wnf_query@K@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 * Callers:
 *     ??$_QueryAndCompareWNFContext@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@@YA_NAEBU_WNF_STATE_NAME@@$$QEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z
 *     ?_IsInputContextHolographic@HolographicPositioner@@AEAA_NXZ
 * Callees:
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 */

bool __fastcall wil::try_wnf_query<unsigned long>(const WNF_STATE_NAME *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = a3;
  v4 = 0;
  LOBYTE(v6) = 0;
  if ( (int)wil::wnf_query_nothrow<int>(a1, (char *)&v6, a2, a4) >= 0 )
  {
    return (_BYTE)v6 != 0;
  }
  return v4;
}
