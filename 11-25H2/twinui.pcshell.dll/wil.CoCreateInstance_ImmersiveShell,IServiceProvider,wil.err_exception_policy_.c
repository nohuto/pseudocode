/*
 * XREFs of ??$CoCreateInstance@VImmersiveShell@@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@K@Z
 * Callers:
 *     ?CloseWinRTApplicationView@@YAXPEAUIWinRTApplicationView@@@Z
 *     ?CloseWinRTApplicationViewCorrelated@@YAJPEAUIWinRTApplicationView@@@Z
 * Callees:
 *     ??$CoCreateInstance@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEBU_GUID@@K@Z
 */

__int64 *__fastcall wil::CoCreateInstance<ImmersiveShell,IServiceProvider,wil::err_exception_policy>(__int64 *a1)
{
  wil::CoCreateInstance<IServiceProvider,wil::err_exception_policy>(a1, &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239);
  return a1;
}
