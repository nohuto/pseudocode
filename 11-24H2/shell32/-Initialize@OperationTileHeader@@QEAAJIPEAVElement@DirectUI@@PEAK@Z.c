/*
 * XREFs of ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z @ 0x180497088
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801C7374 (--$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180151854 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020ECF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall OperationTileHeader::Initialize(
        OperationTileHeader *this,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int v6; // ebx
  char IsEnabled; // al
  CDUIResourceManager *v8; // rcx
  struct DirectUI::Element *v9; // r9
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 * near **v11; // rdi
  __int64 v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)((char *)this + 200) = 0LL;
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  v6 = DirectUI::Element::Initialize(this, 0, a3, a4);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
    v10 = L"idTileHeader";
    if ( !IsEnabled )
      v10 = L"idTileHeader_old";
    v6 = CDUIResourceManager::CreateElement(v8, v10, 0LL, v9, a4, &v15);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::Add(this, v15);
      if ( v6 >= 0 )
      {
        v11 = &OperationTileHeader::c_rgszHeaderElementNames;
        v12 = this - (OperationTileHeader *)&OperationTileHeader::c_rgszHeaderElementNames;
        do
        {
          v13 = StrToID(*v11);
          *(const unsigned __int16 * near **)((char *)v11++ + v12 + 200) = (const unsigned __int16 * near *)DirectUI::Element::FindDescendent(v15, v13);
        }
        while ( (__int64)v11 < (__int64)&`CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest::__flags_all_clear'::`2'::args );
      }
    }
  }
  return (unsigned int)v6;
}
