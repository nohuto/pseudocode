/*
 * XREFs of ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callers:
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(
        CJsonSerializer *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        struct Windows::Data::Json::IJsonObject **a5)
{
  int v9; // edi
  double v10; // xmm2_8
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rax
  struct Windows::Data::Json::IJsonObject *v13; // rax
  struct Windows::Data::Json::IJsonObject *v15; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]

  v15 = 0LL;
  v17 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v17,
         (__int64 *)&v15);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Name", a2, v15);
    if ( v9 >= 0 )
    {
      if ( a3 < 0 )
      {
        v10 = (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1));
      }
      else
      {
        v10 = (double)(int)a3;
      }
      v9 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v10, v15);
      if ( v9 >= 0 )
      {
        v12 = CJsonSerializer::_ViewmodeToString(v11, a4);
        v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v12, v15);
        if ( v9 >= 0 )
        {
          v13 = v15;
          v15 = 0LL;
          *a5 = v13;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v9;
}
