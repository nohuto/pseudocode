/*
 * XREFs of ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x18037FEB0
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180383D00 (-s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ @ 0x18037F8CC (-ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180380670 (-OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180380980 (-OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180380D40 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803811E0 (-OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ @ 0x180381DC4 (-UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ @ 0x180383C60 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::DialogProc(
        CConflictResolutionDlg *this,
        int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  unsigned __int64 v6; // rdi
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  _QWORD v16[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+48h] [rbp-18h]

  v4 = 0LL;
  v6 = a3;
  v8 = a2 - 2;
  if ( !v8 )
    return CConflictResolutionDlg::OnDestroy(this, v6, a4);
  v9 = v8 - 3;
  if ( !v9 )
  {
    CConflictResolutionDlg::UpdateScrollBarHeight(this);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
      return v4;
    return CConflictResolutionDlg::OnDestroy(this, v6, a4);
  }
  v10 = v9 - 21;
  if ( v10 )
  {
    v11 = v10 - 246;
    if ( !v11 )
      return CConflictResolutionDlg::OnInitDialog(this, a3, a4);
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 32495
          && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
        {
          CConflictResolutionDlg::ApplyReadyTileIcons(this);
        }
        return v4;
      }
      v6 = (unsigned __int16)a3 & 0xFFF0;
    }
    return CConflictResolutionDlg::OnCommand(this, v6, a4);
  }
  if ( a3 == 34 )
  {
    v16[1] = 0LL;
    v18 = -1LL;
    v19 = 3LL;
    v16[0] = 0LL;
    v17 = 0LL;
    CConflictResolutionDlg::OnThemeChanged(this, (struct DirectUI::ThemeChangedEvent *)v16);
  }
  return v4;
}
