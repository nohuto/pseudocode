/*
 * XREFs of ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?CreateAndSetNumberValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?CreateAndSetStringValueToJsonObject@CJsonSerializerHelper@@QEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::AddMenuItemToJsonPayload(
        CJsonSerializerHelper **this,
        const struct InputDialMenuItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  CJsonSerializerHelper *v7; // rcx
  const unsigned __int16 *v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  struct Windows::Data::Json::IJsonObject *v15; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v15 = 0LL;
  v4 = CInputDialExperienceManager::EnsureWinRTStatics((CInputDialExperienceManager *)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
           v17,
           (__int64 *)&v15);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[51], L"EventType", L"AddItem", v15);
      v5 = v4;
      if ( v4 >= 0 )
      {
        v7 = this[51];
        if ( *((_QWORD *)a2 + 3) )
        {
          v8 = (const unsigned __int16 *)((char *)a2 + 8);
          if ( *((_QWORD *)a2 + 4) > 7uLL )
          {
            v8 = *(const unsigned __int16 **)v8;
          }
          v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(v7, L"TextIcon", v8, v15);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1327LL;
            goto LABEL_5;
          }
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::GetImpl'::`2'::impl,
            1u,
            v9,
            v10);
          if ( *((_QWORD *)a2 + 15) )
          {
            v11 = (const unsigned __int16 *)((char *)a2 + 104);
            if ( *((_QWORD *)a2 + 16) > 7uLL )
            {
              v11 = *(const unsigned __int16 **)v11;
            }
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[51], L"TextIconFontFamily", v11, v15);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1335LL;
              goto LABEL_5;
            }
          }
          if ( *((_QWORD *)a2 + 19) )
          {
            v12 = (const unsigned __int16 *)((char *)a2 + 136);
            if ( *((_QWORD *)a2 + 20) > 7uLL )
            {
              v12 = *(const unsigned __int16 **)v12;
            }
            v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(
                   this[51],
                   L"TextIconFontFamilyPath",
                   v12,
                   v15);
            v5 = v4;
            if ( v4 < 0 )
            {
              v6 = 1342LL;
              goto LABEL_5;
            }
          }
        }
        else
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 v7,
                 L"ImageIconWidth",
                 (double)*((int *)a2 + 24),
                 v15);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1350LL;
            goto LABEL_5;
          }
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(
                 this[51],
                 L"ImageIconHeight",
                 (double)*((int *)a2 + 25),
                 v15);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 1353LL;
            goto LABEL_5;
          }
        }
        v13 = (const unsigned __int16 *)((char *)a2 + 40);
        if ( *((_QWORD *)a2 + 8) > 7uLL )
        {
          v13 = *(const unsigned __int16 **)v13;
        }
        v4 = CJsonSerializerHelper::CreateAndSetStringValueToJsonObject(this[51], L"TextContent", v13, v15);
        v5 = v4;
        if ( v4 >= 0 )
        {
          v4 = CJsonSerializerHelper::CreateAndSetNumberValueToJsonObject(this[51], L"Id", (double)*(int *)a2, v15);
          v5 = v4;
          if ( v4 >= 0 )
          {
            v4 = CJsonSerializerHelper::AddJsonObjectToPayload(
                   this[51],
                   (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonObject *, GUID *, __int64 *))v15);
            v5 = v4;
            if ( v4 >= 0 )
            {
              v5 = 0;
              goto LABEL_36;
            }
            v6 = 1363LL;
          }
          else
          {
            v6 = 1361LL;
          }
        }
        else
        {
          v6 = 1358LL;
        }
      }
      else
      {
        v6 = 1321LL;
      }
    }
    else
    {
      v6 = 1319LL;
    }
  }
  else
  {
    v6 = 1317LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_36:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return v5;
}
