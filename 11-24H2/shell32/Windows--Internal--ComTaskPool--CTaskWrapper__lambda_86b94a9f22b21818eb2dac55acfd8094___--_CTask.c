/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___::_CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___ @ 0x1804C938C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___::_scalar_deleting_destructor_ @ 0x1804C96F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___--_scala.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___::_CTaskWrapper__lambda_86b94a9f22b21818eb2dac55acfd8094___(
        __int64 a1)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)(a1 + 40),
    0LL);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
