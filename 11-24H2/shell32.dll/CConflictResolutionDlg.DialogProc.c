/*
 * XREFs of ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callers:
 *     ?s_DialogProc@CConflictResolutionDlg@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ
 *     ?ApplyReadyTileIcons@CConflictResolutionDlg@@AEAAXXZ
 *     ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnDestroy@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 *     ?UpdateScrollBarHeight@CConflictResolutionDlg@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConflictResolutionDlg::DialogProc(CConflictResolutionDlg *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  _QWORD v15[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]

  v4 = 0LL;
  v5 = a3;
  v7 = a2 - 2;
  if ( !v7 )
  {
    return CConflictResolutionDlg::OnDestroy(this);
  }
  v8 = v7 - 3;
  if ( !v8 )
  {
    CConflictResolutionDlg::UpdateScrollBarHeight(this);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
    {
      return v4;
    }
    return CConflictResolutionDlg::OnDestroy(this);
  }
  v9 = v8 - 21;
  if ( v9 )
  {
    v10 = v9 - 246;
    if ( !v10 )
    {
      return CConflictResolutionDlg::OnInitDialog(this, a3, a4);
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 == 32495
          && wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
        {
          CConflictResolutionDlg::ApplyReadyTileIcons(this);
        }
        return v4;
      }
      v5 = (unsigned __int16)a3 & 0xFFF0;
    }
    return CConflictResolutionDlg::OnCommand(this, v5);
  }
  if ( a3 == 34 )
  {
    v15[1] = 0LL;
    v17 = -1LL;
    v18 = 3LL;
    v15[0] = 0LL;
    v16 = 0LL;
    CConflictResolutionDlg::OnThemeChanged(this, (struct DirectUI::ThemeChangedEvent *)v15);
  }
  return v4;
}
