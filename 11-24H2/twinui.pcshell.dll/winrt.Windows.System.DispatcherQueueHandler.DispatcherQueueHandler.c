/*
 * XREFs of ??$?0V_lambda_41e2c29967671906753d8d32f5d7af18_@@@DispatcherQueueHandler@System@Windows@winrt@@QEAA@V_lambda_41e2c29967671906753d8d32f5d7af18_@@@Z
 * Callers:
 *     ??R_lambda_b35cf94d3c47ccf8dde42cccfd540092_@@QEBA@W4RegistryChangeKind@wil@@@Z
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
  *(_QWORD *)v6 = &winrt::impl::delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_41e2c29967671906753d8d32f5d7af18_>::`vftable';
  *a1 = v6;
  if ( *a2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(a2);
  }
  return a1;
}
