/*
 * XREFs of _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$3 @ 0x1805EA794
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180127D68 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1802CB4CC (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  const char *v3; // r9

  if ( (unsigned int)wil::ResultFromCaughtException(a1) + 2147024894 > 1 )
    wil::details::in1diag3::Log_CaughtException(
      *(wil::details::in1diag3 **)(a2 + 104),
      (void *)0x40,
      (int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
      v3);
  return 0LL;
}
