/*
 * XREFs of ??$?0V_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_1dcd44e642e743aa10a0fa06cace5d5d_@@@Z
 * Callers:
 *     ??R_lambda_888e57dc3267b9f28424e397a09885e2_@@QEBA@W4RegistryChangeKind@wil@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::System::DispatcherQueueHandler::DispatcherQueueHandler(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rdx
  _DWORD *v6; // [rsp+38h] [rbp+10h]

  v6 = operator new(24LL);
  v6[2] = 1;
  v4 = *a2;
  *a2 = 0LL;
  *((_QWORD *)v6 + 2) = v4;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = &winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_1dcd44e642e743aa10a0fa06cace5d5d_>::`vftable';
  *a1 = v6;
  if ( *a2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a2);
  }
  return a1;
}
