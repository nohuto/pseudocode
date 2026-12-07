/*
 * XREFs of ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator()
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetDataSourceIdFromLocalType@@YAIW4UI_LOCAL_RESULT_TYPE@@@Z
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CJsonSerializer::SerializeLocalFeatureInfo(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        const wchar_t **a3)
{
  CJsonSerializer *v6; // rcx
  int EmptyJsonArray; // ebx
  CJsonSerializer *v8; // rcx
  struct IObjectArrayVtbl *lpVtbl; // rax
  CJsonSerializer *v10; // rcx
  unsigned int v11; // r14d
  struct IObjectArrayVtbl *v12; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, struct Windows::Data::Json::IJsonObject **); // rdi
  double DataSourceIdFromLocalType; // xmm2_8
  CJsonSerializer *v17; // rcx
  CJsonSerializer *v18; // rcx
  CJsonSerializer *v19; // rcx
  int v21; // [rsp+30h] [rbp-39h] BYREF
  struct Windows::Data::Json::IJsonObject *v22; // [rsp+38h] [rbp-31h] BYREF
  struct Windows::Data::Json::IJsonObject *v23; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-21h] BYREF
  __int64 v25; // [rsp+50h] [rbp-19h] BYREF
  struct Windows::Data::Json::IJsonArray *v26; // [rsp+58h] [rbp-11h] BYREF
  struct Windows::Data::Json::IJsonArray *v27; // [rsp+60h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-1h] BYREF
  __int64 v29; // [rsp+80h] [rbp+17h]

  *a3 = 0LL;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v6, &v27);
  if ( EmptyJsonArray >= 0 )
  {
    v23 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                       v29,
                       (__int64 *)&v23);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.LocalContents", v23);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"AppNS", L"Charm.Local", v23);
        if ( EmptyJsonArray >= 0 )
        {
          v26 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v8, &v26);
          if ( EmptyJsonArray >= 0 )
          {
            lpVtbl = a2->lpVtbl;
            v24 = 0;
            EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))lpVtbl->GetCount)(a2, &v24);
            v11 = 0;
            if ( EmptyJsonArray >= 0 )
            {
              while ( v11 < v24 )
              {
                v12 = a2->lpVtbl;
                v25 = 0LL;
                GetAt = v12->GetAt;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
                EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                                   a2,
                                   v11,
                                   &GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415,
                                   &v25);
                if ( EmptyJsonArray >= 0 )
                {
                  v21 = 0;
                  EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 24LL))(v25, &v21);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v14 = v25;
                    v22 = 0LL;
                    v15 = *(__int64 (__fastcall **)(__int64, struct Windows::Data::Json::IJsonObject **))(*(_QWORD *)v25 + 32LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
                    EmptyJsonArray = v15(v14, &v22);
                    if ( EmptyJsonArray >= 0 )
                    {
                      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.Item", v22);
                      if ( EmptyJsonArray >= 0 )
                      {
                        DataSourceIdFromLocalType = (double)(int)GetDataSourceIdFromLocalType(v21);
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(
                                           this,
                                           L"K",
                                           DataSourceIdFromLocalType,
                                           v22);
                        if ( EmptyJsonArray >= 0 )
                        {
                          memset(&hstringHeader, 0, sizeof(hstringHeader));
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                          EmptyJsonArray = LoggerHelpers::GetGroupNameFromLocalType(v21, &hstringHeader);
                          if ( EmptyJsonArray >= 0 )
                          {
                            EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(
                                               this,
                                               L"N",
                                               (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                               v22);
                            if ( EmptyJsonArray >= 0 )
                            {
                              EmptyJsonArray = CJsonSerializer::_AddObjectToArray(
                                                 v17,
                                                 (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v22,
                                                 (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v26);
                            }
                          }
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
                ++v11;
                if ( EmptyJsonArray < 0 )
                {
                  goto LABEL_21;
                }
              }
              EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(
                                 v10,
                                 L"DS",
                                 (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v26,
                                 v23);
            }
          }
LABEL_21:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_AddObjectToArray(
                               v18,
                               (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v23,
                               (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v27);
            if ( EmptyJsonArray >= 0 )
            {
              EmptyJsonArray = CJsonSerializer::StringifyJsonArray(
                                 v19,
                                 (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v27,
                                 a3);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  return (unsigned int)EmptyJsonArray;
}
