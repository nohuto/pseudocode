/*
 * XREFs of ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 * Callers:
 *     _lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::slim_source_location::current(__int64 a1)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return a1;
}
