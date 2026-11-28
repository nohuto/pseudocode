/*
 * XREFs of ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1803BF414
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803BB008 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ @ 0x180210534 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803B54FC (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 */

void __fastcall COperationStatusService::_RegisterWindowClass(COperationStatusService *this)
{
  COLORREF CopyEngineBackgroundColor; // eax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-60h] BYREF

  v2.style = 0;
  *(_QWORD *)&v2.cbClsExtra = 0LL;
  v2.lpszMenuName = 0LL;
  v2.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v2.hInstance = g_hinst;
  v2.cbSize = 80;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
  {
    CopyEngineBackgroundColor = GetCopyEngineBackgroundColor();
    v2.hbrBackground = CreateSolidBrush(CopyEngineBackgroundColor);
  }
  else
  {
    v2.hbrBackground = (HBRUSH)6;
  }
  v2.lpszClassName = L"OperationStatusWindow";
  v2.hIcon = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  v2.hIconSm = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  RegisterClassExW(&v2);
}
