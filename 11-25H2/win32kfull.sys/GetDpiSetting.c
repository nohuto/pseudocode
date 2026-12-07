/*
 * XREFs of GetDpiSetting
 * Callers:
 *     <none>
 * Callees:
 *     GetDpiSettingWithNoDefault
 */

__int64 __fastcall GetDpiSetting(int a1, unsigned int *a2)
{
  *a2 = 96;
  return GetDpiSettingWithNoDefault(a1, a2);
}
