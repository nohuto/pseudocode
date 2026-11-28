/*
 * XREFs of ?ReportCustomInteractionAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUIAsyncAction@Foundation@5winrt@@PEBG0000@Z @ 0x18032A038
 * Callers:
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1 @ 0x18020A330 (ReportBusyInteractionForV2Async$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1 @ 0x1803320C0 (Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_InitCoro$2 @ 0x180329C14 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsync$_InitCoro$2.c)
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

  v10 = operator new(0x180uLL);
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
