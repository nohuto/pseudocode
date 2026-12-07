/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_scalar_deleting_destructor_
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___(
        __int64 a1)
{
  __int64 result; // rax

  result = std::wstring::_Tidy_deallocate(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
