/*
 * XREFs of ?unhandled_exception@promise_type@?$generator@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$allocator@D@2@@experimental@std@@QEAAXXZ
 * Callers:
 *     _split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)__::_1_::catch$1
 * Callees:
 *     <none>
 */

__int64 __fastcall std::experimental::generator<std::basic_string_view<unsigned short>,std::allocator<char>>::promise_type::unhandled_exception(
        __int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  __ExceptionPtrCreate(&v3);
  __ExceptionPtrCurrentException((__int64)&v3);
  __ExceptionPtrAssign(a1 + 8, (__int64)&v3);
  return __ExceptionPtrDestroy((__int64)&v3);
}
