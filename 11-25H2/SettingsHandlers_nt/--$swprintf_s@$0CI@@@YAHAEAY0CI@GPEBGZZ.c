/*
 * XREFs of ??$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ @ 0x1801FECEC
 * Callers:
 *     ?GetOrCreateCurationChangeId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAU_GUID@@@Z @ 0x1801FF980 (-GetOrCreateCurationChangeId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAU_GUID@@@Z.c)
 *     ?MintPickerLaunchId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801FFD34 (-MintPickerLaunchId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAV-$basic_string@GU-$c.c)
 * Callees:
 *     _vswprintf_s_l @ 0x180200960 (_vswprintf_s_l.c)
 */

int swprintf_s<40>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s_l(a1, 0x28uLL, a2, 0LL, va);
}
