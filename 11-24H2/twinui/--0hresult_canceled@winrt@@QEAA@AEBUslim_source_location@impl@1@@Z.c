/*
 * XREFs of ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x180203E84
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1 @ 0x180329D60 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsync$_ResumeCoro.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1 @ 0x18032A230 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180203F24 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

winrt::hresult_canceled *__fastcall winrt::hresult_canceled::hresult_canceled(
        winrt::hresult_canceled *this,
        const struct winrt::impl::slim_source_location *a2)
{
  winrt::hresult_error::hresult_error(this, winrt::impl::error_canceled, a2);
  return this;
}
