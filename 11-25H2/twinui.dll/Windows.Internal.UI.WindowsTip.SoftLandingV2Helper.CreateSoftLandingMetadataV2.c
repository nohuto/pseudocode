/*
 * XREFs of ?CreateSoftLandingMetadataV2@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@AEAUCreativeVisualDataForGuidedTours@2345@PEAUHWND__@@PEBUtagRECT@@2PEBG3@Z
 * Callers:
 *     ?UpdateSoftLandingMetadataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHWND__@@PEBUtagRECT@@3PEBG4@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z
 *     ?CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     swprintf_s
 */

// Hidden C++ exception states: #wind=19
_QWORD *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateSoftLandingMetadataV2(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        struct tagRECT *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7)
{
  double v7; // xmm0_8
  int v12; // edi
  __int64 *StringValue; // rbx
  __int64 *v14; // rbx
  __int64 *NumberValue; // rbx
  __int64 *v16; // rbx
  __int64 *v17; // rbx
  __int64 *v18; // rbx
  __int64 *v19; // rbx
  __int64 *v20; // rbx
  __int64 *BooleanValue; // rbx
  __int64 *v22; // rbx
  __int64 *v23; // rbx
  __int64 *v24; // rbx
  __int64 *v25; // rbx
  __int64 *v26; // rbx
  __int64 v27; // rsi
  __int64 v28; // r14
  __int64 *v29; // rbx
  __int64 *v30; // rbx
  __int64 *v31; // rbx
  __int64 *v32; // rbx
  __int64 *v33; // rbx
  __int64 *v34; // rbx
  __int64 *v35; // rbx
  winrt::hstring *v36; // rax
  __int64 *v37; // rbx
  __int64 *v38; // rbx
  __int64 *v39; // rbx
  __int64 *v40; // rbx
  __int64 v42; // [rsp+20h] [rbp-E0h]
  __int64 v43; // [rsp+28h] [rbp-D8h]
  __int64 v44; // [rsp+30h] [rbp-D0h]
  bool v45[8]; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown v46; // [rsp+48h] [rbp-B8h] BYREF
  __int64 pExceptionObject[4]; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  __int128 v50; // [rsp+80h] [rbp-80h]
  int v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h] BYREF
  struct IUnknown v53; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD *v54; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v55[8]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v56[8]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v57[8]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v58[8]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v59[8]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v60[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v61[8]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v62[8]; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v63; // [rsp+F8h] [rbp-8h] BYREF
  volatile signed __int32 *v64; // [rsp+100h] [rbp+0h] BYREF
  bool v65[8]; // [rsp+108h] [rbp+8h] BYREF
  bool v66[16]; // [rsp+110h] [rbp+10h] BYREF
  wchar_t Buffer[32]; // [rsp+120h] [rbp+20h] BYREF
  wchar_t v68[64]; // [rsp+160h] [rbp+60h] BYREF
  wchar_t v69[64]; // [rsp+1E0h] [rbp+E0h] BYREF

  v54 = a1;
  v12 = 0;
  v51 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  if ( swprintf_s(Buffer, 0x20uLL, L"0x%p", a3) < 0 )
  {
    LODWORD(v49) = 0;
    v50 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, 0x80004005, (unsigned int *)&v49);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  if ( swprintf_s(v68, 0x40uLL, L"%d,%d,%d,%d", *a4, a4[1], a4[2], a4[3]) < 0 )
  {
    LODWORD(v49) = 0;
    v50 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, 0x80004005, (unsigned int *)&v49);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  LODWORD(v44) = a5->bottom;
  LODWORD(v43) = a5->right;
  LODWORD(v42) = a5->top;
  if ( swprintf_s(v69, 0x40uLL, L"%d,%d,%d,%d", (unsigned int)a5->left, v42, v43, v44) < 0 )
  {
    LODWORD(v49) = 0;
    v50 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, 0x80004005, (unsigned int *)&v49);
    throw (winrt::hresult_error *)pExceptionObject;
  }
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v46);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, a6);
  StringValue = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                             (const struct winrt::param::hstring *)v45,
                             pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"campaignId");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    StringValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, a7);
  v14 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"contentId");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v14);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  NumberValue = winrt::Windows::Data::Json::JsonValue::CreateNumberValue(v7, (double)*(int *)(a2 + 8));
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"template");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    pExceptionObject,
    NumberValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, Buffer);
  v16 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"hwnd");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, v68);
  v17 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"rect");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v17);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, v69);
  v18 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"weight");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v18);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"button1");
  v19 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"button1Uri");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v19);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"button2");
  v20 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"button2Uri");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v20);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  BooleanValue = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((__int64 *)v45, *(_BYTE *)(a2 + 16));
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"isUserInteractionRequiredForDismissal");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    pExceptionObject,
    BooleanValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  pExceptionObject[0] = *(_QWORD *)(a2 + 48);
  v22 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"label1");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v22);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  pExceptionObject[0] = *(_QWORD *)(a2 + 56);
  v23 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"label2");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v23);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  pExceptionObject[0] = *(_QWORD *)(a2 + 64);
  v24 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                     (const struct winrt::param::hstring *)v45,
                     pExceptionObject);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"label3");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    &v49,
    v24);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  v25 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((__int64 *)v45, *(_BYTE *)a2);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"isGuidedTour");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    pExceptionObject,
    v25);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
  {
    v26 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((__int64 *)v45, (*(_DWORD *)(a2 + 12) & 0x200) != 0);
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"useRawTreeWalker");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v46,
      pExceptionObject,
      v26);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v45);
  }
  winrt::Windows::Data::Json::JsonArray::JsonArray(&v53);
  v27 = *(_QWORD *)(a2 + 72);
  v28 = *(_QWORD *)(a2 + 80);
  while ( v27 != v28 )
  {
    winrt::Windows::Data::Json::JsonObject::JsonObject(&v48);
    pExceptionObject[0] = *(_QWORD *)v27;
    v29 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v55,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"visualObject");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v29);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v55);
    pExceptionObject[0] = *(_QWORD *)(v27 + 8);
    v30 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v56,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"title");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v30);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v56);
    pExceptionObject[0] = *(_QWORD *)(v27 + 16);
    v31 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v57,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"content");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v31);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v57);
    pExceptionObject[0] = *(_QWORD *)(v27 + 48);
    v32 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v58,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"anchorText");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v32);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v58);
    pExceptionObject[0] = *(_QWORD *)(v27 + 56);
    v33 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v59,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"subtitle");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v33);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v59);
    pExceptionObject[0] = *(_QWORD *)(v27 + 64);
    v34 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v60,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"imageUri");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v34);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v60);
    pExceptionObject[0] = *(_QWORD *)(v27 + 96);
    v35 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v61,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"altText");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v35);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v61);
    if ( *(_QWORD *)(v27 + 88) )
    {
      v36 = winrt::hstring::hstring((winrt::hstring *)&v63, (winrt::impl **)(v27 + 88));
      v12 |= 2u;
    }
    else
    {
      v36 = winrt::hstring::hstring((winrt::hstring *)&v64, L"transparent");
      v12 |= 1u;
    }
    v51 = v12;
    pExceptionObject[0] = *(_QWORD *)v36;
    v37 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v62,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"background");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v37);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v62);
    if ( (v12 & 2) != 0 )
    {
      v12 &= ~2u;
      v51 = v12;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v63);
    }
    if ( (v12 & 1) != 0 )
    {
      v12 &= ~1u;
      v51 = v12;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v64);
    }
    pExceptionObject[0] = *(_QWORD *)(v27 + 72);
    v38 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)v65,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"imageMargin");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v38);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v65);
    v39 = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((__int64 *)v66, *(_BYTE *)(v27 + 80));
    winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"isImageQualifiedForLightTheme");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      pExceptionObject,
      v39);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v66);
    pExceptionObject[0] = *(_QWORD *)(v27 + 104);
    v40 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                       (const struct winrt::param::hstring *)&v54,
                       pExceptionObject);
    winrt::param::hstring::hstring((winrt::param::hstring *)&v49, L"rating");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
      (__int64 **)&v48,
      &v49,
      v40);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v54);
    if ( v48.lpVtbl )
    {
      *(_QWORD *)v45 = 0LL;
      (*(void (__fastcall **)(IUnknownVtbl *, void *, bool *))v48.lpVtbl->QueryInterface)(
        v48.lpVtbl,
        &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
        v45);
      v52 = *(_QWORD *)v45;
    }
    else
    {
      v52 = 0LL;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Append(
      &v53,
      &v52);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v52);
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v48);
    v27 += 112LL;
  }
  if ( v53.lpVtbl )
  {
    *(_QWORD *)v45 = 0LL;
    (*(void (__fastcall **)(IUnknownVtbl *, void *, bool *))v53.lpVtbl->QueryInterface)(
      v53.lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
      v45);
    v52 = *(_QWORD *)v45;
  }
  else
  {
    v52 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"steps");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v46,
    pExceptionObject,
    &v52);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v52);
  winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonObject>::Stringify(&v46, a1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v53);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v46);
  return a1;
}
