/*
 * XREFs of _lambda_baf8cfab88070d8423163771b10dc96b_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?PrelaunchUnderlay@CMultitaskingViewManager@@CA?AUfire_and_forget@winrt@@XZ
 */

char __fastcall lambda_baf8cfab88070d8423163771b10dc96b_::_lambda_invoker_cdecl_(__int64 a1)
{
  int v1; // eax

  v1 = IsGamingFullScreenExperienceActive(a1);
  if ( v1 )
  {
    LOBYTE(v1) = CMultitaskingViewManager::PrelaunchUnderlay();
  }
  return v1;
}
