/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___ @ 0x1802119D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_scalar_deleting_destructor_ @ 0x1804ED190 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___--_scala.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x18003D424 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___::_CTaskWrapper__lambda_744280c6ae844e7dec77c0819aa49907___(
        __int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)(a1 + 16);
  if ( *v2 )
    result = winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
