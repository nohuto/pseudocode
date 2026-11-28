/*
 * XREFs of _ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::dtor$2 @ 0x1802D0EA6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::wstring::_Tidy_deallocate((void **)(a2 + 128));
}
