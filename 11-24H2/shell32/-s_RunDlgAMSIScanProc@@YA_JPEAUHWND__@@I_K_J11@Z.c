/*
 * XREFs of ?s_RunDlgAMSIScanProc@@YA_JPEAUHWND__@@I_K_J11@Z @ 0x1802BBDF0
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802B8B10 (-RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BA94C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 */

LRESULT __fastcall s_RunDlgAMSIScanProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  if ( dwRefData )
    return CRunDlg::RunDlgAMSIScanProc(dwRefData, hWnd, uMsg, wParam, lParam);
  else
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
}
