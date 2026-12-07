/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_scalar_deleting_destructor_
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 16);
  if ( *v2 )
  {
    result = winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
