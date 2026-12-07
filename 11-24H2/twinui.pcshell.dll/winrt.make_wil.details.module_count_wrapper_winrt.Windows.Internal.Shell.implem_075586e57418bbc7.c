/*
 * XREFs of ??$make@V?$module_count_wrapper@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@details@wil@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?CreateInstance@?$wrl_factory_for_winrt_com_class@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@wil@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$heap_implements@V?$module_count_wrapper@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@details@wil@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall winrt::make<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::AppBackupListener>,>(
        unsigned __int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  winrt::Windows::Internal::Shell::implementation::AppBackupListener *v4; // rax
  void *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(496LL);
  memset_0(v6, 0, 0x1F0uLL);
  v4 = winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::AppBackupListener>>::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::AppBackupListener>>(
         (winrt::Windows::Internal::Shell::implementation::AppBackupListener *)v6,
         v2,
         v3);
  *a1 = ((unsigned __int64)v4 + 88) & -(__int64)(v4 != 0LL);
  return a1;
}
