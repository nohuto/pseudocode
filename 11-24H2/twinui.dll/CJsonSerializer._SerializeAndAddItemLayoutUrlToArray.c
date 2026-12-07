/*
 * XREFs of ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callers:
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"L.Url", v19);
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
                                          (unsigned __int16 *)v20,
                                          (struct IItem *)&hstringHeader,
                                          (unsigned __int16 **)&v18);
        if ( TelemetryIdFromSuggestionItem >= 0 )
        {
          TelemetryIdFromSuggestionItem = CJsonSerializer::_SetTelemetryId(
                                            this,
                                            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                            v19);
          if ( TelemetryIdFromSuggestionItem >= 0 )
          {
            if ( (((_DWORD)v18 - 2) & 0xFFFFFFFD) != 0 )
            {
              goto LABEL_14;
            }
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
              TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(this, L"AppId", v24, v19);
              if ( TelemetryIdFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(this, L"AppName", v21, v19);
              }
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
                {
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetObjectValue(
                                                    v15,
                                                    L"L",
                                                    (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v18,
                                                    v19);
                }
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      if ( TelemetryIdFromSuggestionItem >= 0 )
      {
        TelemetryIdFromSuggestionItem = CJsonSerializer::_AddObjectToArray(
                                          v16,
                                          (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v19,
                                          a4);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)TelemetryIdFromSuggestionItem;
}
