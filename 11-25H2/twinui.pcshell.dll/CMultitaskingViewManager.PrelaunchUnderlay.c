/*
 * XREFs of ?PrelaunchUnderlay@CMultitaskingViewManager@@CA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 *     _lambda_baf8cfab88070d8423163771b10dc96b_::_lambda_invoker_cdecl_
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CMultitaskingViewManager::PrelaunchUnderlay$_InitCoro$2
 */

char CMultitaskingViewManager::PrelaunchUnderlay()
{
  void *v0; // rax
  char v2; // [rsp+B0h] [rbp+8h] BYREF
  int v3; // [rsp+B8h] [rbp+10h] BYREF

  v0 = operator new(128LL);
  v3 = 0;
  CMultitaskingViewManager::PrelaunchUnderlay__InitCoro_2(&v2, &v3, (__int64)v0);
  return v2;
}
