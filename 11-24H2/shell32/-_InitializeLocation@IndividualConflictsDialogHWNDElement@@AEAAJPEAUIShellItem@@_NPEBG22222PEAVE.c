/*
 * XREFs of ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z @ 0x1804A1688
 * Callers:
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804A19DC (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x1800D5E08 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800D5EA0 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800FB8E4 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18012E5F4 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180151E64 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020ECF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18021F954 (ResourceStringCoAllocFormatMessage.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1802F41D4 (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59889836@@@details@wil@@QEAA_NXZ @ 0x1804A44A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59889836@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ @ 0x1804A4564 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsD_ea_1804A4564.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1804A4708 (-ensure_data@-$tip_test@V-$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTi.c)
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
  const unsigned __int16 *v11; // r15
  struct IShellItem *v13; // r13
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
  __int64 v24; // r15
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // rbx
  ShellItemLink *v28; // rbx
  struct DirectUI::Element *v32; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  struct DirectUI::Element *v34; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v35; // [rsp+70h] [rbp-10h] BYREF

  v11 = a4;
  v13 = a2;
  v34 = a10;
  v35 = 0;
  DirectUI::Element::StartDefer(a10, &v35);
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
      v32 = 0LL;
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      v15 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, a6, 0LL, 0LL, 0LL, &v32);
      if ( v15 < 0 )
        goto LABEL_29;
      DirectUI::Element::SetID(v32, v11);
      if ( (int)DirectUI::Element::Add(a10, v32) >= 0 )
        goto LABEL_29;
      v20 = v32;
      goto LABEL_28;
    }
    v32 = 0LL;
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
    v15 = DirectUI::DUIXmlParser::CreateElement(v17, v18, 0LL, 0LL, 0LL, &v32);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl) )
    {
      if ( v15 < 0 )
      {
        v22 = tip2::details::reason_string(
                (tip2::details *)"IndividualConflictsDialogTipTest::reason::path_link_element_not_found_failure",
                v21);
        v24 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data(v23 + 736)
            + 8LL;
        if ( tip2::details::shared_data<0,0,1>::begin_update(v24) )
        {
          v25 = tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v24, 1, (__int64)v22);
          v26 = v25;
          if ( v25 )
          {
            v27 = v25 + 16;
            PropVariantClear((PROPVARIANT *)(v25 + 16));
            *(_OWORD *)v27 = 0LL;
            *(_QWORD *)(v27 + 16) = 0LL;
            *(_WORD *)v27 = 3;
            *(_DWORD *)(v26 + 24) = v15;
          }
          v13 = a2;
        }
        tip2::details::shared_data<0,0,0>::end_update(v24);
        v11 = a4;
        goto LABEL_29;
      }
LABEL_25:
      DirectUI::Element::SetID(v32, a5);
      v28 = (ShellItemLink *)element_cast<ShellItemLink>((__int64)v32);
      if ( (int)ShellItemLink::SetTarget(v28, v13) < 0 || (int)DirectUI::Element::Add(a10, v28) >= 0 )
        goto LABEL_29;
      v20 = v28;
LABEL_28:
      DirectUI::Element::Destroy(v20, 1);
      goto LABEL_29;
    }
    if ( v15 >= 0 )
      goto LABEL_25;
LABEL_29:
    if ( ++v16 >= 2 )
      break;
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v34);
  return (unsigned int)v15;
}
