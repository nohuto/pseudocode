/*
 * XREFs of ?ReportCustomInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG0000@Z
 * Callers:
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_InitCoro$2
 */

__int64 *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  void *v10; // rax
  int v12; // [rsp+1E0h] [rbp+8h] BYREF

  v10 = operator new(384LL);
  v12 = 0;
  Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync__InitCoro_2(
    &v12,
    (__int64)v10 + 112,
    a1,
    a2,
    a3,
    a4,
    a5,
    a6);
  return a1;
}
