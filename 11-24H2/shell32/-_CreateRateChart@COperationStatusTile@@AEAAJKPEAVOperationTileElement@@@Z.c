/*
 * XREFs of ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x180193AC8
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803BACD4 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x180193C20 (--$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z.c)
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x180193C74 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ @ 0x1801A6864 (-complete_without_lock@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020003C (--1-$com_ptr_t@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020ECF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x18021A224 (-start@-$tip_test@V-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDial.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803BF3E0 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusTile::_CreateRateChart(
        COperationStatusTile *this,
        unsigned int a2,
        struct OperationTileElement *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 v11; // rax
  DirectUI::Element *v12; // rdi
  int Instance; // edi
  _BYTE v15[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF

  v6 = StrToID(L"eltRateChart");
  Descendent = DirectUI::Element::FindDescendent(a3, v6);
  v8 = (DirectUI::Element *)element_cast<CChartView>(Descendent);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v16 = 0LL;
    tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>>::start(
      &v16,
      v15);
    v9 = StrToID(L"eltRateChart_New");
    v10 = DirectUI::Element::FindDescendent(a3, v9);
    v11 = element_cast<CChartView>(v10);
    v12 = (DirectUI::Element *)v11;
    if ( v8 )
    {
      if ( v11 )
      {
        DirectUI::Element::SetLayoutPos(v8, -3);
        DirectUI::Element::SetLayoutPos(v12, 4);
        v8 = v12;
        if ( v16 )
          tip2::details::shared_data<0,0,1>::complete_without_lock(v16 + 8);
      }
    }
    wil::com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>,wil::err_returncode_policy>(&v16);
  }
  Instance = COperationStatusTileRateChart::s_CreateInstance(
               a2,
               v8,
               *((unsigned int *)this + 36),
               *((_QWORD *)this + 10),
               (char *)this + 176);
  if ( Instance >= 0 )
    COperationStatusTile::_RefreshRateChartIfNeeded(this);
  return (unsigned int)Instance;
}
