/*
 * XREFs of ?OnSettingChange@CRunDlg@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRunDlg::OnSettingChange(HTHEME *this, HWND a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl);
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
