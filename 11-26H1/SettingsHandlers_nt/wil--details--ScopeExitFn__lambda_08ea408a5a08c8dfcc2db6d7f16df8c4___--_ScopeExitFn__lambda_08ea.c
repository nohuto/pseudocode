/*
 * XREFs of wil::details::ScopeExitFn__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___::_ScopeExitFn__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___ @ 0x1801B4C04
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$0 @ 0x180286DAC (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___::_ScopeExitFn__lambda_08ea408a5a08c8dfcc2db6d7f16df8c4___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    CoUninitialize();
  }
}
