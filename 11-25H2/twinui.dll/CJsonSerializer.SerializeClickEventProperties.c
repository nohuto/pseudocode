/*
 * XREFs of ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z
 * Callers:
 *     _lambda_2db3897e18f161b6a2109038c2a61c3c_::operator()
 *     _lambda_9e95779234f678582c27d3c2640c6fa8_::operator()
 *     _lambda_c44191c7fb058a798059f33641c0cff9_::operator()
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqxz_EventWriteTransfer
 */

__int64 __fastcall CJsonSerializer::SerializeClickEventProperties(
        CJsonSerializer *a1,
        int a2,
        __int64 a3,
        int a4,
        struct IViewportData *a5,
        unsigned __int16 **a6)
{
  __int64 v10; // rcx
  int v11; // ebx
  const unsigned __int16 *v12; // rax
  double v13; // xmm2_8
  __int64 v14; // rcx
  const unsigned __int16 *v15; // rax
  __int64 v16; // rax
  CJsonSerializer *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct Windows::Data::Json::IJsonObject *v21; // [rsp+30h] [rbp-48h] BYREF
  int v22; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+58h] [rbp-20h]

  v21 = 0LL;
  *a6 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v11 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v24,
          (__int64 *)&v21);
  if ( v11 >= 0 )
  {
    v12 = CJsonSerializer::_InputMethodToString(v10, a2);
    v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Type", v12, v21);
    if ( v11 >= 0 )
    {
      v13 = a3 < 0
          ? (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1))
          : (double)(int)a3;
      v11 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v13, v21);
      if ( v11 >= 0 )
      {
        v15 = CJsonSerializer::_ViewmodeToString(v14, a4);
        v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v15, v21);
        if ( v11 >= 0 )
        {
          v16 = *(_QWORD *)a5;
          v22 = 0;
          v11 = (*(__int64 (__fastcall **)(struct IViewportData *, int *))(v16 + 32))(a5, &v22);
          if ( v11 >= 0 )
          {
            if ( v22 != 1 || (v11 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Result", L"SameIG", v21), v11 >= 0) )
            {
              v11 = CJsonSerializer::_SetViewport(a1, a5, v21);
              if ( v11 >= 0 )
              {
                v11 = CJsonSerializer::_StringifyObject(
                        v17,
                        (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, CJsonSerializer **))v21,
                        a6);
                if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  McTemplateU0qqxz_EventWriteTransfer(v19, v18, a2, a3, a4, *a6);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v11;
}
