/*
 * XREFs of ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x18019999C
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801819C0 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801985A0 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801986D8 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x18019B0AC (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x18019B1AC (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x18019B7A4 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019B850 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019B908 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x18019D290 (-GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z.c)
 *     ?GetDataSourceIdFromLocalType@@YAIW4UI_LOCAL_RESULT_TYPE@@@Z @ 0x1803847B4 (-GetDataSourceIdFromLocalType@@YAIW4UI_LOCAL_RESULT_TYPE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::SerializeLocalFeatureInfo(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        unsigned __int16 **a3)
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
  unsigned int v21; // [rsp+30h] [rbp-39h] BYREF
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
                  EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 24LL))(
                                     v25,
                                     &v21);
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
                              EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v17, v22, v26);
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
                  goto LABEL_21;
              }
              EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(v10, L"DS", v26, v23);
            }
          }
LABEL_21:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v18, v23, v27);
            if ( EmptyJsonArray >= 0 )
              EmptyJsonArray = CJsonSerializer::StringifyJsonArray(v19, v27, a3);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  return (unsigned int)EmptyJsonArray;
}
