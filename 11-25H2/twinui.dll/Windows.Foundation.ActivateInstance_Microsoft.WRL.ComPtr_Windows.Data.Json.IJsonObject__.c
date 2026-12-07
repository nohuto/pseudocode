/*
 * XREFs of ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AEAAJPEAUIConnectedSearchRegionInfo@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?_CreateAndSetVisibleItem@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QEAAJJIIPEBG0PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 *     ?SerializeTemplateError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAPEAG@Z
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z
 * Callees:
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJsonObject@Json@Data@1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(a1, a2);
}
