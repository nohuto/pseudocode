/*
 * XREFs of ??$swprintf_s@$0EI@@@YAHAEAY0EI@GPEBGZZ
 * Callers:
 *     ?GetOrCreateCurationChangeId@LockScreenHelper@Personalization@SystemSettings@@SAJAEAU_GUID@@@Z
 * Callees:
 *     _vswprintf_s_l
 */

int swprintf_s<72>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s_l(a1, 0x48uLL, a2, 0LL, va);
}
