/*
 * XREFs of ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180197DA8
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x18019E21C (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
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
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019B124 (-_CreateBaseMergeUpdate@CJsonSerializer@@AEAAJPEBGW4UI_LAYOUT_ACTION@@PEAPEAUIJsonObject@Json@Da.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019BA84 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z @ 0x180383AF0 (-GetTelemetryIdFromLocalType@@YAJW4UI_LOCAL_RESULT_TYPE@@_NPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAndAddGroupLayoutToArray(
        CJsonSerializer *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        struct Windows::Data::Json::IJsonArray *a5)
{
  int EmptyJsonArray; // ebx
  CJsonSerializer *v8; // rcx
  __int64 v9; // rax
  CJsonSerializer *v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  __int64 v14; // rdx
  struct Windows::Data::Json::IJsonObject *v15; // rsi
  CJsonSerializer *v16; // rcx
  CJsonSerializer *v17; // rcx
  unsigned int v19; // [rsp+30h] [rbp-51h] BYREF
  int v20; // [rsp+34h] [rbp-4Dh] BYREF
  unsigned int v21; // [rsp+38h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-41h] BYREF
  struct Windows::Data::Json::IJsonArray *v23; // [rsp+48h] [rbp-39h] BYREF
  struct Windows::Data::Json::IJsonObject *v24; // [rsp+50h] [rbp-31h] BYREF
  struct Windows::Data::Json::IJsonObject *v25; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int16 *v26; // [rsp+60h] [rbp-21h] BYREF
  __int64 v27; // [rsp+68h] [rbp-19h]
  __int64 v28; // [rsp+70h] [rbp-11h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-9h] BYREF
  __int64 v30; // [rsp+90h] [rbp+Fh]

  v24 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  EmptyJsonArray = CJsonSerializer::_CreateBaseMergeUpdate(a1, L"Charm,102.1", 2LL, &v24);
  if ( EmptyJsonArray >= 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v8, &v23);
    if ( EmptyJsonArray >= 0 )
    {
      v9 = *a4;
      v19 = 0;
      EmptyJsonArray = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v9 + 24))(a4, &v19);
      v11 = 0;
      if ( EmptyJsonArray >= 0 )
      {
        while ( v11 < v19 )
        {
          v12 = *a4;
          v22 = 0LL;
          v13 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v12 + 32);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          EmptyJsonArray = v13(a4, v11, &GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415, &v22);
          if ( EmptyJsonArray >= 0 )
          {
            v20 = 0;
            EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 40LL))(v22, &v20);
            if ( EmptyJsonArray >= 0 )
            {
              if ( v20 )
              {
                v21 = 0;
                EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v21);
                if ( EmptyJsonArray >= 0 )
                {
                  v26 = 0LL;
                  v27 = 0LL;
                  v28 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
                  v27 = -1LL;
                  v28 = -1LL;
                  EmptyJsonArray = GetTelemetryIdFromLocalType(v21, v14, &v26);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v25 = 0LL;
                    v30 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &hstringHeader,
                      L"Windows.Data.Json.JsonObject",
                      0x1Du,
                      0x1Cu);
                    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                       v30,
                                       (__int64 *)&v25);
                    if ( EmptyJsonArray >= 0 )
                    {
                      v15 = v25;
                      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", L"L.Item", v25);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_SetTelemetryId(a1, v26, v15);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v16, v25, v23);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
          ++v11;
          if ( EmptyJsonArray < 0 )
            goto LABEL_21;
        }
        if ( v19 )
          EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(v10, L"L", v23, v24);
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    if ( EmptyJsonArray >= 0 )
      EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v17, v24, a5);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)EmptyJsonArray;
}
