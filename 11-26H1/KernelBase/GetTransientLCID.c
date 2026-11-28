/*
 * XREFs of GetTransientLCID @ 0x18003A760
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18003A3D0 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800EA944 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     NlsCompareLocaleNames @ 0x18008E590 (NlsCompareLocaleNames.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall GetTransientLCID(__int64 a1)
{
  unsigned int v3; // ecx

  if ( g_lcidTransientRoot == 4096 || (unsigned int)Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline() )
    return 3072LL;
  if ( !(unsigned int)NlsCompareLocaleNames(a1, g_pszTransientRoot, 85LL) )
    return (unsigned int)g_lcidTransientRoot;
  v3 = dword_1803AE298;
  if ( (unsigned int)dword_1803AE298 > 0x4C00 )
    return 3072;
  else
    dword_1803AE298 += 1024;
  return v3;
}
