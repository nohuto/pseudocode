/*
 * XREFs of _LightDismissWatcher::InitializeAsync_::_4_::_parameters_::__parameters_
 * Callers:
 *     _LightDismissWatcher::InitializeAsync$_InitCoro$2_::_1_::dtor$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

__int64 __fastcall LightDismissWatcher::InitializeAsync_::_4_::_parameters_::__parameters_(__int64 a1)
{
  __int64 *v1; // rcx
  __int64 result; // rax

  v1 = (__int64 *)(a1 + 8);
  if ( *v1 )
  {
    return winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v1);
  }
  return result;
}
