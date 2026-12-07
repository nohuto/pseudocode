/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::_CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::_scalar_deleting_destructor_
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___::_CTaskWrapper__lambda_62802984e67ede0a447c3cf1ddea9e39___(
        __int64 a1)
{
  std::wstring::_Tidy_deallocate((void **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
