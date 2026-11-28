/*
 * XREFs of _BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch$4 @ 0x1803BB4C3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801556D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall BadgeWindowPositionCache::UpdateOrCreatePersistedBadgeWindowPosition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0xA2,
                           (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowpositioncache.cpp",
                           a4);
  return 0LL;
}
