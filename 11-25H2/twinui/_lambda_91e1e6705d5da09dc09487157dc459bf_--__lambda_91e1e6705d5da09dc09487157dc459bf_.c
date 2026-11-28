/*
 * XREFs of _lambda_91e1e6705d5da09dc09487157dc459bf_::__lambda_91e1e6705d5da09dc09487157dc459bf_ @ 0x1801B2F2C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::_CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___ @ 0x1801B2F6C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___--_CTask.c)
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801B8384 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_91e1e6705d5da09dc09487157dc459bf_::__lambda_91e1e6705d5da09dc09487157dc459bf_(__int64 **a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 10));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 2));
  v2 = *a1;
  if ( *a1 )
  {
    v3 = *v2;
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v3 + 16))(v2);
  }
}
