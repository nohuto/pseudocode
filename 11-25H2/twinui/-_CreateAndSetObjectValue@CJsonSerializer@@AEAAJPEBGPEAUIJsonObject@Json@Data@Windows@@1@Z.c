/*
 * XREFs of ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x18019AE14
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180197DA8 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180198028 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUI.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1801982CC (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z @ 0x1801986FC (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x180198C34 (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x180198DDC (-SerializeError@CJsonSerializer@@QEAAJ_K0PEBGJ11PEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x18019900C (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x18019931C (-SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x180199714 (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x180199DAC (-SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x18019A060 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019AD0C (-_CreateAndAddRegionsValue@CJsonSerializer@@AEAAJPEAUIObjectArray@@PEAUIJsonObject@Json@Data@Win.c)
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019B580 (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019B7DC (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::_CreateAndSetObjectValue(
        CJsonSerializer *this,
        const WCHAR *a2,
        __int64 (__fastcall ***a3)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *),
        struct Windows::Data::Json::IJsonObject *a4)
{
  __int64 (__fastcall **v4)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *); // rbx
  int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64); // rdi
  HSTRING_HEADER *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  const WCHAR *v15; // [rsp+28h] [rbp-50h] BYREF
  HSTRING_HEADER v16; // [rsp+30h] [rbp-48h] BYREF

  v4 = *a3;
  v14 = 0LL;
  v15 = a2;
  v7 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  v8 = v7((struct Windows::Data::Json::IJsonObject *)a3, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v14);
  if ( v8 >= 0 )
  {
    v10 = v14;
    v11 = *(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)a4 + 56LL);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v15, v9);
    v8 = v11(a4, v12[1].Reserved.Reserved1, v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return (unsigned int)v8;
}
