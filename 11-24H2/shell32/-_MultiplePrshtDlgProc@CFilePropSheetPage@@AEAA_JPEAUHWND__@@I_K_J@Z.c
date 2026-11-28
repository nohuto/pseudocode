/*
 * XREFs of ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039AE5C
 * Callers:
 *     ?s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18039BC60 (-s_MultiplePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x1800D4FF8 (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ @ 0x18021075C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63022755@@@details@wil@@QEAA_NXZ.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1802B3E7C (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B7610 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ??$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@Z @ 0x180388F5C (--$PropertySheetControlInteraction@PEBGAEBQEBGPEBG@PropertySheetTelemetry@@SAX$$QEAPEBGAEBQEBG0@.c)
 *     ?GetGeneralTabControlName@@YAPEBGI@Z @ 0x180389C24 (-GetGeneralTabControlName@@YAPEBGI@Z.c)
 *     ?GetPropertySheetName@@YAPEBG_N000@Z @ 0x180389CB4 (-GetPropertySheetName@@YAPEBG_N000@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18038B738 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18038B94C (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x18039B2C8 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     SHFusionDialogBoxParam @ 0x18057B7C8 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CFilePropSheetPage::_MultiplePrshtDlgProc(HWND *this, HWND a2, int a3, int a4, __int64 a5)
{
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  const unsigned __int16 *GeneralTabControlName; // rax
  bool v12; // zf
  __int64 v13; // rdx
  _QWORD *v14; // rax
  HWND v16; // rcx
  UINT v17; // eax
  HWND v18; // rcx
  int v19; // eax
  HWND v20; // rcx
  __int64 v21; // rsi
  const unsigned __int16 *v22; // [rsp+30h] [rbp-18h] BYREF
  const unsigned __int16 *PropertySheetName; // [rsp+38h] [rbp-10h] BYREF

  v7 = a3 - 2;
  if ( !v7 )
  {
    CFilePropSheetPage::_FreeDlgDependentInfo((CFilePropSheetPage *)this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((PropSheetAccAnnotation *)(this + 182));
    return 1LL;
  }
  v8 = v7 - 76;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      v14 = this[161];
      this[2] = a2;
      *v14 = a2;
      this[171] = GetParent(this[2]);
      CFilePropSheetPage::_InitMultiplePrsht((CFilePropSheetPage *)this);
      PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator((PropSheetAccAnnotation *)(this + 182), this[2]);
      return 1LL;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63022755>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_63022755>::GetImpl'::`2'::impl)
        && !HIWORD(a4) )
      {
        GeneralTabControlName = GetGeneralTabControlName((unsigned __int16)a4);
        v12 = *((_DWORD *)this + 325) == 0;
        v22 = GeneralTabControlName;
        PropertySheetName = GetPropertySheetName(!v12, 1, 0, 0);
        PropertySheetTelemetry::PropertySheetControlInteraction<unsigned short const *,unsigned short const * const &,unsigned short const *>(
          (__int64 *)&PropertySheetName,
          v13,
          (__int64 *)&v22);
      }
      if ( ((unsigned __int16)a4 == 13075
         || (unsigned __int16)a4 == 13076
         || (unsigned __int16)a4 == 13077
         || (unsigned __int16)a4 == 13154
         && SHFusionDialogBoxParam(
              g_hinst,
              (LPCWSTR)((*((_DWORD *)this + 325) != 0) + 1054LL),
              this[2],
              (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
              (LPARAM)this))
        && !HIWORD(a4) )
      {
        SendMessageW(this[171], 0x468u, (WPARAM)this[2], 0LL);
      }
      return 1LL;
    }
    if ( v10 == 2 )
    {
      CFilePropSheetPage::_UpdateSizeCount((CFilePropSheetPage *)this);
      return 1LL;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a5 + 16) != -202 )
    return 0LL;
  v16 = this[171];
  if ( v16 )
    EnableWindow(v16, 0);
  v17 = IsDlgButtonChecked(this[2], 13075);
  v18 = this[2];
  *((_DWORD *)this + 333) = v17;
  *((_DWORD *)this + 334) = IsDlgButtonChecked(v18, 13076);
  if ( !*((_BYTE *)this + 42) )
    *((_DWORD *)this + 335) = IsDlgButtonChecked(this[2], 13077);
  v19 = CFilePropSheetPage::_RunWorker(
          (CFilePropSheetPage *)this,
          (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplyMultipleThreadProc);
  v20 = this[171];
  v21 = v19;
  if ( v20 )
    EnableWindow(v20, 1);
  return v21;
}
