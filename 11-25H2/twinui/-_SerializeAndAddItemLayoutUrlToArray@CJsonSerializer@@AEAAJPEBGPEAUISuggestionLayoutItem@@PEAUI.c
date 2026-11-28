/*
 * XREFs of ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019B7DC
 * Callers:
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019B580 (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180197C10 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180197D48 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x18019A81C (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x18019AE14 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019AF78 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18019B6BC (-_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAU.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019BA84 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x18019C73C (-GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x18019CD78 (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x18019CF54 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::_SerializeAndAddItemLayoutUrlToArray(
        CJsonSerializer *this,
        LoggerHelpers *a2,
        struct ISuggestionLayoutItem *a3,
        __int64 (__fastcall ***a4)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))
{
  int TelemetryIdFromSuggestionItem; // ebx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(struct ISuggestionLayoutItem *, LoggerHelpers **); // rbx
  unsigned __int16 **v11; // r9
  int SettingDataFromSuggestionItem; // eax
  unsigned __int16 **v13; // r9
  CJsonSerializer *v14; // rcx
  CJsonSerializer *v15; // rcx
  CJsonSerializer *v16; // rcx
  struct Windows::Data::Json::IJsonArray *v18; // [rsp+20h] [rbp-59h] BYREF
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+28h] [rbp-51h] BYREF
  LoggerHelpers *v20; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-41h] BYREF
  __int64 v22; // [rsp+40h] [rbp-39h]
  __int64 v23; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v24; // [rsp+50h] [rbp-29h] BYREF
  __int64 v25; // [rsp+58h] [rbp-21h]
  __int64 v26; // [rsp+60h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-11h] BYREF
  __int64 v28; // [rsp+80h] [rbp+7h]

  v19 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  TelemetryIdFromSuggestionItem = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                    v28,
                                    (__int64 *)&v19);
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                      this,
                                      (const WCHAR *)L"T",
                                      (const WCHAR *)L"L.Url",
                                      v19);
    if ( TelemetryIdFromSuggestionItem >= 0 )
    {
      v9 = *(_QWORD *)a3;
      v20 = 0LL;
      v10 = *(__int64 (__fastcall **)(struct ISuggestionLayoutItem *, LoggerHelpers **))(v9 + 32);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      TelemetryIdFromSuggestionItem = v10(a3, &v20);
      if ( TelemetryIdFromSuggestionItem >= 0 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        LODWORD(v18) = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                          a2,
                                          (const unsigned __int16 *)v20,
                                          (struct IItem *)&hstringHeader,
                                          (unsigned __int16 **)&v18,
                                          v18);
        if ( TelemetryIdFromSuggestionItem >= 0 )
        {
          TelemetryIdFromSuggestionItem = CJsonSerializer::_SetTelemetryId(
                                            this,
                                            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                            v19);
          if ( TelemetryIdFromSuggestionItem >= 0 )
          {
            if ( (((_DWORD)v18 - 2) & 0xFFFFFFFD) != 0 )
              goto LABEL_14;
            v24 = 0LL;
            v25 = 0LL;
            v26 = 0LL;
            v21 = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            if ( (_DWORD)v18 == 4 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
              v22 = -1LL;
              v23 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
              v25 = -1LL;
              v26 = -1LL;
              SettingDataFromSuggestionItem = LoggerHelpers::GetSettingDataFromSuggestionItem(
                                                v20,
                                                (struct IItem *)&v24,
                                                &v21,
                                                v11);
            }
            else
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
              v22 = -1LL;
              v23 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
              v25 = -1LL;
              v26 = -1LL;
              SettingDataFromSuggestionItem = LoggerHelpers::GetAppDataFromSuggestionItem(
                                                v20,
                                                (struct IItem *)&v24,
                                                &v21,
                                                v13);
            }
            TelemetryIdFromSuggestionItem = SettingDataFromSuggestionItem;
            if ( SettingDataFromSuggestionItem >= 0 )
            {
              TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                this,
                                                (const WCHAR *)L"AppId",
                                                (const WCHAR *)v24,
                                                v19);
              if ( TelemetryIdFromSuggestionItem >= 0 )
                TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                  this,
                                                  L"AppName",
                                                  (const WCHAR *)v21,
                                                  v19);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
            if ( TelemetryIdFromSuggestionItem >= 0 )
            {
LABEL_14:
              v18 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
              TelemetryIdFromSuggestionItem = CJsonSerializer::GetEmptyJsonArray(v14, &v18);
              if ( TelemetryIdFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_SerializeAndAddItemLayoutTemplateToArray(
                                                  this,
                                                  a3,
                                                  (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v18);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetObjectValue(
                                                    v15,
                                                    (const WCHAR *)L"L",
                                                    (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v18,
                                                    v19);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      if ( TelemetryIdFromSuggestionItem >= 0 )
        TelemetryIdFromSuggestionItem = CJsonSerializer::_AddObjectToArray(
                                          v16,
                                          (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v19,
                                          a4);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)TelemetryIdFromSuggestionItem;
}
