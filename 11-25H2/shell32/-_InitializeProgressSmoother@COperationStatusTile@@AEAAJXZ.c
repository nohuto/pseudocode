/*
 * XREFs of ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ @ 0x1803C54FC
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1801A1390 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 * Callees:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x18005BD78 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z @ 0x18018CDD0 (--$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z @ 0x18021DA9C (-s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z @ 0x1804B085C (-SetScale@CPhysicsSmoother@@QEAAJNNII@Z.c)
 */

__int64 __fastcall COperationStatusTile::_InitializeProgressSmoother(struct CPhysicsSmoother **this)
{
  CPhysicsSmoother **v1; // rdi
  int Instance; // ebx
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rsi
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // r9d
  int v14; // eax
  CPhysicsSmoother *v15; // rcx

  v1 = this + 67;
  Instance = CPhysicsSmoother::s_CreateInstance(100.0, 15.0, 100.0, this + 67);
  if ( Instance >= 0 )
  {
    v4 = this[19];
    v5 = StrToID(L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = (DirectUI::Element *)element_cast<CChartView>((__int64)Descendent);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    {
      v8 = this[19];
      v9 = StrToID(L"eltRateChart_New");
      v10 = DirectUI::Element::FindDescendent(v8, v9);
      v11 = element_cast<CChartView>((__int64)v10);
      if ( v11 )
        v7 = (DirectUI::Element *)v11;
    }
    DirectUI::Element::GetWidth(v7);
    v14 = CPhysicsSmoother::SetScale(*v1, 0.0, 1000.0, v13, v12);
    v15 = *v1;
    Instance = v14;
    if ( v14 < 0 )
    {
      operator delete(v15, (const struct std::nothrow_t *)0x68);
      *v1 = 0LL;
    }
    else
    {
      CPhysicsSmoother::GetNext(v15, 0.0);
    }
  }
  return (unsigned int)Instance;
}
