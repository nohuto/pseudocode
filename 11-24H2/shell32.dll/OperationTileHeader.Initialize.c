/*
 * XREFs of ?Initialize@OperationTileHeader@@QEAAJIPEAVElement@DirectUI@@PEAK@Z
 * Callers:
 *     ??$CreateAndInit@VOperationTileHeader@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     __security_check_cookie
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
  __int64 *v11; // rdi
  __int64 v12; // rsi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v15; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)((char *)this + 200) = 0LL;
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  v6 = DirectUI::Element::Initialize((__int64)this, 0LL, (__int64)a3, (__int64)a4);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl);
    v10 = L"idTileHeader";
    if ( !IsEnabled )
    {
      v10 = L"idTileHeader_old";
    }
    v6 = CDUIResourceManager::CreateElement(v8, v10, 0LL, v9, a4, &v15);
    if ( v6 >= 0 )
    {
      v6 = DirectUI::Element::Add((__int64)this, (__int64)v15);
      if ( v6 >= 0 )
      {
        v11 = (__int64 *)&OperationTileHeader::c_rgszHeaderElementNames;
        v12 = this - (OperationTileHeader *)&OperationTileHeader::c_rgszHeaderElementNames;
        do
        {
          v13 = StrToID(*v11);
          *(__int64 *)((char *)v11++ + v12 + 200) = DirectUI::Element::FindDescendent((__int64)v15, v13);
        }
        while ( (__int64)v11 < (__int64)&`CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest::__flags_all_clear'::`2'::args );
      }
    }
  }
  return (unsigned int)v6;
}
