/*
 * XREFs of ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802B8B10
 * Callers:
 *     ?s_RunDlgAMSIScanProc@@YA_JPEAUHWND__@@I_K_J11@Z @ 0x1802BBDF0 (-s_RunDlgAMSIScanProc@@YA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x180069DC4 (RemoveWindowSubclass.c)
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ @ 0x1802B3084 (--1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ.c)
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z @ 0x1802B9A90 (-TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z.c)
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1802B9D48 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802BA94C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CRunDlg::RunDlgAMSIScanProc(
        UINT_PTR uIdSubclass,
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  WPARAM v5; // r15
  UINT v6; // esi
  HWND v7; // r14
  UINT_PTR v8; // rbx
  bool DoesUserTrustTextPrompt; // di
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // r8
  HWND v12; // rdx
  const char *v13; // r9
  char v15; // [rsp+20h] [rbp-B8h]
  _BYTE v20[8]; // [rsp+50h] [rbp-88h] BYREF
  HWND v21[4]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int16 *v22[5]; // [rsp+78h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v5 = wParam;
  v6 = uMsg;
  v7 = hWnd;
  v8 = uIdSubclass;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
  if ( v6 == 2 )
  {
    RemoveWindowSubclass(v7, s_RunDlgAMSIScanProc, v8);
    return DefSubclassProc(v7, v6, v5, lParam);
  }
  if ( v6 != 770 )
    return DefSubclassProc(v7, v6, v5, lParam);
  try
  {
    DoesUserTrustTextPrompt = 1;
    v15 = 1;
    MaliciousTextScanning::Scanner::TryScanClipboardForMaliciousWebContent(v8 + 280, v20);
    if ( v20[0] )
    {
      *(_BYTE *)(v8 + 336) = 1;
      v11 = (const unsigned __int16 *)v22;
      if ( v22[3] > (unsigned __int16 *)7 )
        v11 = v22[0];
      v12 = (HWND)v21;
      if ( v21[3] > (HWND)7 )
        v12 = v21[0];
      DoesUserTrustTextPrompt = MaliciousTextScanning::TryDoesUserTrustTextPrompt(
                                  *(MaliciousTextScanning **)(v8 + 16),
                                  v12,
                                  v11,
                                  v10);
      v15 = DoesUserTrustTextPrompt;
    }
    MaliciousTextScanning::ClipboardScanResult::~ClipboardScanResult((MaliciousTextScanning::ClipboardScanResult *)v20);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x2BA, (int)"shell\\shell32\\rundlg.cpp", v13);
    DoesUserTrustTextPrompt = v15;
    v8 = uIdSubclass;
    v7 = hWnd;
    v6 = uMsg;
    v5 = wParam;
  }
  if ( DoesUserTrustTextPrompt )
    return DefSubclassProc(v7, v6, v5, lParam);
  if ( OpenClipboard(*(HWND *)(v8 + 16)) )
  {
    EmptyClipboard();
    CloseClipboard();
  }
  return 0LL;
}
