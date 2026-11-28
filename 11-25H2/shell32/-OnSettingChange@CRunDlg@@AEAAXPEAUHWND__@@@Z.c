/*
 * XREFs of ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B97C4
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD8F0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1802B5DA8 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802B8630 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BC3B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRunDlg::OnSettingChange(HTHEME *this, HWND a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
  if ( this[13] )
  {
    if ( ((_BYTE)this[8] & 0x10) != 0 )
    {
      CRunDlg::DestroyThemeData(this);
      CRunDlg::InitThemeData((CRunDlg *)this, a2);
      (*(void (__fastcall **)(HTHEME, _QWORD))(*(_QWORD *)this[13] + 48LL))(
        this[13],
        (unsigned __int8)(~(unsigned __int8)*((_DWORD *)this + 16) & 0x20) >> 5);
      (*(void (__fastcall **)(HTHEME))(*(_QWORD *)this[13] + 32LL))(this[13]);
      InvalidateRgn(a2, 0LL, 1);
    }
  }
}
