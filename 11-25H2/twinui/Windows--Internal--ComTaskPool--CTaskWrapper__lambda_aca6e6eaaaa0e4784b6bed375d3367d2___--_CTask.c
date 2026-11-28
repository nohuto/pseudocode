/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___ @ 0x18023F6B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_scalar_deleting_destructor_ @ 0x180240BD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___--_scala.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___::_CTaskWrapper__lambda_aca6e6eaaaa0e4784b6bed375d3367d2___(
        __int64 a1)
{
  __int64 result; // rax

  result = std::wstring::_Tidy_deallocate(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
