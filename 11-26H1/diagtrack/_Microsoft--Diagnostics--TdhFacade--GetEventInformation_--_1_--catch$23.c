/*
 * XREFs of _Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::catch$23 @ 0x180368F26
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation_::_1_::catch_23(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rax

  v2 = *(_DWORD **)(a2 + 152);
  if ( v2 )
    *v2 = 9;
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 296),
    (void *)0x15A,
    (int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
    (const char *)0x8007000ELL);
  return 0LL;
}
