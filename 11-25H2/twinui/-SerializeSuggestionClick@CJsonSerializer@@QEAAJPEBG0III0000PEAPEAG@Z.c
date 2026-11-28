/*
 * XREFs of ?SerializeSuggestionClick@CJsonSerializer@@QEAAJPEBG0III0000PEAPEAG@Z @ 0x180199DAC
 * Callers:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x18018191C (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D530 (McTemplateU0z_EventWriteTransfer.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180197C10 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x18019AE14 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019AEC0 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x18019AF78 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x18019BC6C (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeSuggestionClick(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        unsigned __int16 *a10,
        unsigned __int16 **a11)
{
  int v15; // ebx
  CJsonSerializer *v16; // rcx
  CJsonSerializer *v17; // rcx
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+20h] [rbp-58h] BYREF
  struct Windows::Data::Json::IJsonObject *v20; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 *v21; // [rsp+30h] [rbp-48h]
  unsigned __int16 *v22; // [rsp+38h] [rbp-40h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-30h] BYREF
  __int64 v25; // [rsp+60h] [rbp-18h]

  v21 = a8;
  v22 = a9;
  v23 = a10;
  *a11 = 0LL;
  v20 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v25,
          (__int64 *)&v20);
  if ( v15 >= 0 )
  {
    v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"RequestType", L"ResultType", v20);
    if ( v15 >= 0 )
    {
      v19 = 0LL;
      v25 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Data.Json.JsonObject",
        0x1Du,
        0x1Cu);
      v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
              v25,
              (__int64 *)&v19);
      if ( v15 >= 0 )
      {
        v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"QS", a2, v19);
        if ( v15 >= 0 )
        {
          v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"PQ", a3, v19);
          if ( v15 >= 0 )
          {
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (__int64)&hstringHeader,
                    L"%d-%d",
                    a5,
                    a6);
            if ( v15 >= 0 )
            {
              v15 = CJsonSerializer::_CreateAndSetStringValue(
                      this,
                      L"SC",
                      (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                      v19);
              if ( v15 >= 0 )
              {
                v15 = CJsonSerializer::_CreateAndSetNumberValue(this, L"SP", (double)a4, v19);
                if ( v15 >= 0 )
                {
                  v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SK", a7, v19);
                  if ( v15 >= 0 )
                  {
                    v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMM", v21, v19);
                    if ( v15 >= 0 )
                    {
                      v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMU", v22, v19);
                      if ( v15 >= 0 )
                      {
                        v15 = CJsonSerializer::_CreateAndSetStringValue(this, L"CVID", v23, v19);
                        if ( v15 >= 0 )
                        {
                          v15 = CJsonSerializer::_CreateAndSetObjectValue(v16, L"RequestProperties", v19, v20);
                          if ( v15 >= 0 )
                          {
                            v15 = CJsonSerializer::_StringifyObject(v17, v20, a11);
                            if ( v15 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                              McTemplateU0z_EventWriteTransfer(
                                (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
                                (__int64)&ConnectedSearch_LogLocalSuggestionJSONPayload,
                                *a11);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v15;
}
