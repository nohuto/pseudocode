/*
 * XREFs of ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z
 * Callers:
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 * Callees:
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z
 *     ??$set_flag_value_without_lock@J@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXGPEBDJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59889836@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     ResourceStringCoAllocFormatMessage
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocation(
        IndividualConflictsDialogHWNDElement *this,
        struct IShellItem *a2,
        char a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        struct DirectUI::Element *a10,
        unsigned int a11)
{
  int Element; // edi
  int v16; // esi
  struct DirectUI::DUIXmlParser *v17; // rax
  const wchar_t *v18; // rdx
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v20; // rdx
  ShellItemLink *v21; // rcx
  const char *v22; // rdx
  const char *v23; // rbx
  __int64 v24; // r9
  volatile signed __int32 **v25; // rax
  ShellItemLink *v26; // rbx
  ShellItemLink *v28; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  struct DirectUI::Element *v30; // [rsp+58h] [rbp-18h] BYREF
  int v31; // [rsp+60h] [rbp-10h] BYREF

  v30 = a10;
  v31 = 0;
  DirectUI::Element::StartDefer((__int64)a10, (__int64)&v31);
  DirectUI::Element::SetID((__int64)a10, (__int64)a8);
  pv = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889836>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59889836>::GetImpl'::`2'::impl) )
  {
    CoTaskMemFree(0LL);
  }
  else
  {
    CoTaskMemFree(0LL);
    a11 = 33192;
  }
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, a11, &pv, a7) >= 0 )
  {
    DirectUI::Element::SetAccName((__int64)a10, (__int64)pv);
    DirectUI::Element::SetID((__int64)a10, (__int64)a9);
  }
  Element = 0;
  v16 = 0;
  while ( Element >= 0 )
  {
    if ( a3 )
    {
      if ( !v16 )
      {
        goto LABEL_13;
      }
    }
    else if ( v16 == 1 )
    {
LABEL_13:
      v28 = 0LL;
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)ParserForThread,
                  (__int64)a6,
                  0LL,
                  0LL,
                  0LL,
                  (__int64)&v28);
      if ( Element < 0 )
      {
        goto LABEL_25;
      }
      DirectUI::Element::SetID((__int64)v28, (__int64)a4);
      if ( (int)DirectUI::Element::Add((__int64)a10, (__int64)v28) >= 0 )
      {
        goto LABEL_25;
      }
      v21 = v28;
LABEL_24:
      LOBYTE(v20) = 1;
      DirectUI::Element::Destroy((__int64)v21, v20);
      goto LABEL_25;
    }
    v28 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    {
      v17 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      v18 = L"idPathLink";
    }
    else
    {
      v17 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      v18 = L"idPathLink_old";
    }
    Element = DirectUI::DUIXmlParser::CreateElement((__int64)v17, (__int64)v18, 0LL, 0LL, 0LL, (__int64)&v28);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl) )
    {
      if ( Element >= 0 )
      {
        goto LABEL_21;
      }
      v23 = tip2::details::reason_string(
              (tip2::details *)"IndividualConflictsDialogTipTest::reason::path_link_element_not_found_failure",
              v22);
      v25 = tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data((volatile signed __int32 **)(v24 + 736));
      tip2::details::shared_data<0,0,0>::set_flag_value_without_lock<long>(
        (__int64)(*v25 + 2),
        1,
        (__int64)v23,
        Element);
    }
    else if ( Element >= 0 )
    {
LABEL_21:
      DirectUI::Element::SetID((__int64)v28, (__int64)a5);
      v26 = element_cast<ShellItemLink>(v28);
      if ( (int)ShellItemLink::SetTarget(v26, a2) < 0 || (int)DirectUI::Element::Add((__int64)a10, (__int64)v26) >= 0 )
      {
        goto LABEL_25;
      }
      v21 = v26;
      goto LABEL_24;
    }
LABEL_25:
    if ( ++v16 >= 2 )
    {
      break;
    }
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v30);
  return (unsigned int)Element;
}
