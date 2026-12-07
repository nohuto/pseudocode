/*
 * XREFs of wistd::__function::__func__lambda_a5f95f4ba15a577219b508a0ea59c3d9__void___cdecl(void)_::___func__lambda_a5f95f4ba15a577219b508a0ea59c3d9__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_a5f95f4ba15a577219b508a0ea59c3d9__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void **__fastcall wistd::__function::__func__lambda_a5f95f4ba15a577219b508a0ea59c3d9__void___cdecl_void__::___func__lambda_a5f95f4ba15a577219b508a0ea59c3d9__void___cdecl_void__(
        _QWORD *a1)
{
  __int64 *v2; // rcx
  void **result; // rax

  v2 = a1 + 1;
  if ( *v2 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v2);
  }
  result = &wistd::__function::__base<void (enum Windows::Internal::Shell::Holographic::UserDisplayContext const &)>::`vftable';
  *a1 = &wistd::__function::__base<void (enum Windows::Internal::Shell::Holographic::UserDisplayContext const &)>::`vftable';
  return result;
}
