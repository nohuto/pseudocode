/*
 * XREFs of ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x18019931C
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x180181030 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180197C10 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180197D48 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x18019A71C (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x18019A81C (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x18019AE14 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019AEC0 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019AF78 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::SerializeLocalWeightInfo(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        double a3,
        unsigned __int16 **a4)
{
  CJsonSerializer *v7; // rcx
  int EmptyJsonArray; // ebx
  struct IObjectArrayVtbl *lpVtbl; // rax
  unsigned int v10; // esi
  CJsonSerializer *v11; // rcx
  struct IObjectArrayVtbl *v12; // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING_HEADER *); // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, struct Windows::Data::Json::IJsonObject **); // rdi
  CJsonSerializer *v18; // rcx
  CJsonSerializer *v19; // rcx
  struct Windows::Data::Json::IJsonObject *v21; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-31h] BYREF
  __int64 v23; // [rsp+48h] [rbp-29h] BYREF
  struct Windows::Data::Json::IJsonArray *v24; // [rsp+50h] [rbp-21h] BYREF
  struct Windows::Data::Json::IJsonObject *v25; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-11h] BYREF
  __int64 v27; // [rsp+78h] [rbp+7h]

  *a4 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v7, &v24);
  if ( EmptyJsonArray >= 0 )
  {
    v21 = 0LL;
    v27 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                       v27,
                       (__int64 *)&v21);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.LocalContents", v21);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Service", L"Bing", v21);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Scenario", L"LocalContentRanking", v21);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(this, L"SizeThreshold", a3, v21);
            if ( EmptyJsonArray >= 0 )
            {
              lpVtbl = a2->lpVtbl;
              v22 = 0;
              v10 = 0;
              EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))lpVtbl->GetCount)(
                                 a2,
                                 &v22);
              if ( EmptyJsonArray >= 0 )
              {
                while ( v10 < v22 )
                {
                  v12 = a2->lpVtbl;
                  v23 = 0LL;
                  GetAt = v12->GetAt;
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
                  EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
                                     a2,
                                     v10,
                                     &GUID_bfd28008_b2a5_48bb_b0dc_a54de4d003e0,
                                     &v23);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v14 = v23;
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    v15 = *(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v23 + 24LL);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                    EmptyJsonArray = v15(v14, &hstringHeader);
                    if ( EmptyJsonArray >= 0 )
                    {
                      v16 = v23;
                      v25 = 0LL;
                      v17 = *(__int64 (__fastcall **)(__int64, struct Windows::Data::Json::IJsonObject **))(*(_QWORD *)v23 + 32LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
                      EmptyJsonArray = v17(v16, &v25);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(
                                           v18,
                                           (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                           v25,
                                           v21);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  }
                  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
                  ++v10;
                  if ( EmptyJsonArray < 0 )
                    goto LABEL_19;
                }
                EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v11, v21, v24);
                if ( EmptyJsonArray >= 0 )
                  EmptyJsonArray = CJsonSerializer::StringifyJsonArray(v19, v24, a4);
              }
            }
          }
        }
      }
    }
LABEL_19:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)EmptyJsonArray;
}
