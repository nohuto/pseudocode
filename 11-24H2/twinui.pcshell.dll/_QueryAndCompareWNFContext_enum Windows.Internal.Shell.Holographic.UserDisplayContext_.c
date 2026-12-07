/*
 * XREFs of ??$_QueryAndCompareWNFContext@W4UserDisplayContext@Holographic@Shell@Internal@Windows@@@@YA_NAEBU_WNF_STATE_NAME@@$$QEBW4UserDisplayContext@Holographic@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?_IsDisplayContextHolographic@HolographicPositioner@@AEAA_NXZ
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$try_wnf_query@K@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 */

bool __fastcall _QueryAndCompareWNFContext<enum Windows::Internal::Shell::Holographic::UserDisplayContext>(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // bl
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  v8 = HIDWORD(a1);
  v5 = 0;
  v7 = 0;
  if ( wil::try_wnf_query<unsigned long>(&WNF_HOLO_USER_DISPLAY_CONTEXT, &v7, a3, a4) )
  {
    return v7 == *a2;
  }
  return v5;
}
