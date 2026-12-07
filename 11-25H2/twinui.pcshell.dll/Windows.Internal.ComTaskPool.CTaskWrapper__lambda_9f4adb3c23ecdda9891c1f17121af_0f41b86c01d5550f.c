/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f4adb3c23ecdda9891c1f17121afe1a___::_CTaskWrapper__lambda_9f4adb3c23ecdda9891c1f17121afe1a___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_668917084cb4c0da526c2ffad1d9f84c___::_scalar_deleting_destructor_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f4adb3c23ecdda9891c1f17121afe1a___::_scalar_deleting_destructor_
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9f4adb3c23ecdda9891c1f17121afe1a___::_CTaskWrapper__lambda_9f4adb3c23ecdda9891c1f17121afe1a___(
        __int64 a1)
{
  std::wstring::_Tidy_deallocate((void **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
