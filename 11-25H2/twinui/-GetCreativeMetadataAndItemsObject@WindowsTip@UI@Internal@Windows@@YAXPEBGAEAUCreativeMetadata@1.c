/*
 * XREFs of ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z @ 0x1803245B8
 * Callers:
 *     ?GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUCreativeMetadata@2345@PEBG@Z @ 0x18032454C (-GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUCreativeMetadata@2.c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x1803248AC (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x180327AD0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180342408 (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E88 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1802030A4 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1802030F0 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1802038A4 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18020B844 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325A20 (-GetNamedArray@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325AD8 (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180325B3C (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetObjectAt@?$consume_Windows_Data_Json_IJsonArray@UIJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@I@Z @ 0x180325C44 (-GetObjectAt@-$consume_Windows_Data_Json_IJsonArray@UIJsonArray@Json@Data@Windows@winrt@@@impl@w.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1803264E4 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18032792C (-Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ @ 0x180329E94 (-Size@-$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJso.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
        Windows::Internal::UI::WindowsTip *this,
        void **a2,
        struct Windows::Internal::UI::WindowsTip::CreativeMetadata *a3,
        struct winrt::Windows::Data::Json::JsonObject *a4)
{
  const unsigned __int16 *NamedString; // rax
  void *v7; // rdx
  const unsigned __int16 *v8; // rax
  void *v9; // rdx
  __int64 *ObjectAt; // rax
  const unsigned __int16 *v11; // rax
  void *v12; // rdx
  _BYTE v13[8]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v15[8]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD pExceptionObject[4]; // [rsp+48h] [rbp-31h] BYREF
  void *v19; // [rsp+68h] [rbp-11h] BYREF
  int v20; // [rsp+70h] [rbp-9h] BYREF
  __int128 v21; // [rsp+78h] [rbp-1h]
  _BYTE v22[32]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v23[32]; // [rsp+B0h] [rbp+37h] BYREF
  void *v24; // [rsp+E8h] [rbp+6Fh] BYREF
  void *v25; // [rsp+F8h] [rbp+7Fh] BYREF

  winrt::hstring::hstring((winrt::hstring *)&v25, (const unsigned __int16 *)this);
  winrt::hstring::hstring((winrt::hstring *)&v24, (winrt::impl **)&v25);
  pExceptionObject[0] = v24;
  winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
  winrt::param::hstring::hstring((winrt::param::hstring *)&v20, L"prm");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    v14,
    &v24,
    &v20);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"_imp");
  NamedString = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                            &v24,
                                            &v25,
                                            pExceptionObject);
  if ( a2 != (void **)NamedString )
  {
    v7 = *(void **)NamedString;
    *(_QWORD *)NamedString = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a2, v7);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
  winrt::param::hstring::hstring((winrt::param::hstring *)pExceptionObject, L"_flight");
  if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                          &v24,
                          pExceptionObject) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"_flight");
    v8 = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                     &v24,
                                     &v25,
                                     v22);
    if ( a2 + 2 != (void **)v8 )
    {
      v9 = *(void **)v8;
      *(_QWORD *)v8 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(a2 + 2, v9);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"ad");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    v14,
    v17,
    v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"items");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
    v17,
    v13,
    v23);
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(v13) != 1 )
  {
    v20 = 0;
    v21 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, (unsigned int)winrt::impl::error_invalid_argument);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  ObjectAt = (__int64 *)winrt::impl::consume_Windows_Data_Json_IJsonArray<winrt::Windows::Data::Json::IJsonArray>::GetObjectAt(
                          v13,
                          &v25);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)a3, ObjectAt);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
  winrt::param::hstring::hstring((winrt::param::hstring *)v22, L"tracking");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    a3,
    v16,
    v22);
  winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"parameterized");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
    v16,
    &v25,
    v23);
  if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(&v25) != 1 )
  {
    v20 = 0;
    v21 = 0LL;
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, (unsigned int)winrt::impl::error_invalid_argument);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  winrt::impl::consume_Windows_Data_Json_IJsonArray<winrt::Windows::Data::Json::IJsonArray>::GetObjectAt(&v25, v15);
  winrt::param::hstring::hstring((winrt::param::hstring *)v23, L"uri");
  v11 = (const unsigned __int16 *)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                                    v15,
                                    &v19,
                                    v23);
  if ( a2 + 1 != (void **)v11 )
  {
    v12 = *(void **)v11;
    *(_QWORD *)v11 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a2 + 1, v12);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v15);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v25);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v13);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v17);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v24);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v14);
}
