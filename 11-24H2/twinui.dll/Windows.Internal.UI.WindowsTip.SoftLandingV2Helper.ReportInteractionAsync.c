/*
 * XREFs of ?ReportInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG000W4IrisAction@Iris@Services@WindowsUdk@8@@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_InitCoro$2
 */

__int64 *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  void *v10; // rax
  int v12; // [rsp+1C0h] [rbp+8h] BYREF

  a6 = 11;
  v10 = operator new(352LL);
  v12 = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync__InitCoro_2(
    &v12,
    (__int64)v10 + 112,
    a1,
    a2,
    a3,
    a4,
    a5,
    &a6);
  return a1;
}
