/*
 * XREFs of ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804ACB28
 * Callers:
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804ACE18 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x1800B15B8 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800B1650 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x180127AA4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18014B244 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x180157A10 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18021CBB4 (ResourceStringCoAllocFormatMessage.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$set_flag_value_without_lock@J@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXGPEBDJ@Z @ 0x18028B508 (--$set_flag_value_without_lock@J@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXGPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59889836@@@details@wil@@QEAA_NXZ @ 0x1804AF814 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59889836@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ @ 0x1804AF8D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsD_ea_1804AF8D8.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1804AFA78 (-ensure_data@-$tip_test@V-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTi.c)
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
  __int64 v14; // rdx
  int v15; // edi
  int v16; // esi
  DirectUI::DUIXmlParser *v17; // rax
  const unsigned __int16 *v18; // rdx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::Element *v20; // rcx
  const char *v21; // rdx
  const char *v22; // rbx
  __int64 v23; // r9
  _QWORD *v24; // rax
  ShellItemLink *v25; // rbx
  struct DirectUI::Element *v27; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  struct DirectUI::Element *v29; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v30; // [rsp+60h] [rbp-10h] BYREF

  v29 = a10;
  v30 = 0;
  DirectUI::Element::StartDefer(a10, &v30);
  DirectUI::Element::SetID(a10, a8);
  pv = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889836>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59889836>::GetImpl'::`2'::impl) )
  {
    CoTaskMemFree(0LL);
    v14 = a11;
  }
  else
  {
    CoTaskMemFree(0LL);
    v14 = 33192LL;
  }
  if ( (int)ResourceStringCoAllocFormatMessage((__int64)g_hinst, v14, (__int64)&pv, a7) >= 0 )
  {
    DirectUI::Element::SetAccName(a10, (const unsigned __int16 *)pv);
    DirectUI::Element::SetID(a10, a9);
  }
  v15 = 0;
  v16 = 0;
  while ( v15 >= 0 )
  {
    if ( a3 )
    {
      if ( !v16 )
        goto LABEL_13;
    }
    else if ( v16 == 1 )
    {
LABEL_13:
      v27 = 0LL;
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      v15 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, a6, 0LL, 0LL, 0LL, &v27);
      if ( v15 < 0 )
        goto LABEL_25;
      DirectUI::Element::SetID(v27, a4);
      if ( (int)DirectUI::Element::Add(a10, v27) >= 0 )
        goto LABEL_25;
      v20 = v27;
LABEL_24:
      DirectUI::Element::Destroy(v20, 1);
      goto LABEL_25;
    }
    v27 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    {
      v17 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      v18 = L"idPathLink";
    }
    else
    {
      v17 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      v18 = L"idPathLink_old";
    }
    v15 = DirectUI::DUIXmlParser::CreateElement(v17, v18, 0LL, 0LL, 0LL, &v27);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl) )
    {
      if ( v15 >= 0 )
        goto LABEL_21;
      v22 = tip2::details::reason_string(
              (tip2::details *)"IndividualConflictsDialogTipTest::reason::path_link_element_not_found_failure",
              v21);
      v24 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data(v23 + 736);
      tip2::details::shared_data<0,0,0>::set_flag_value_without_lock<long>(*v24 + 8LL, 1u, (__int64)v22, v15);
    }
    else if ( v15 >= 0 )
    {
LABEL_21:
      DirectUI::Element::SetID(v27, a5);
      v25 = (ShellItemLink *)element_cast<ShellItemLink>((__int64)v27);
      if ( (int)ShellItemLink::SetTarget(v25, a2) < 0 || (int)DirectUI::Element::Add(a10, v25) >= 0 )
        goto LABEL_25;
      v20 = v25;
      goto LABEL_24;
    }
LABEL_25:
    if ( ++v16 >= 2 )
      break;
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v29);
  return (unsigned int)v15;
}
