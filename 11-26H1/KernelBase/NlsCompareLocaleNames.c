/*
 * XREFs of NlsCompareLocaleNames @ 0x18008E590
 * Callers:
 *     GetTransientLCID @ 0x18003A760 (GetTransientLCID.c)
 *     NlsUpdateLocale @ 0x18008D9E0 (NlsUpdateLocale.c)
 *     ValidateLocaleFile @ 0x18008DD98 (ValidateLocaleFile.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800EA944 (MakeConstructedLocaleFromHashNode.c)
 *     GetReadingLayoutFromStringMatch @ 0x18013CE54 (GetReadingLayoutFromStringMatch.c)
 *     Internal_EnumSystemCodePages @ 0x18013DBB0 (Internal_EnumSystemCodePages.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsCompareLocaleNames(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  __int64 result; // rax
  unsigned __int16 v7; // r10
  unsigned __int16 v8; // r9

  while ( a3 > 0 )
  {
    v7 = *a1;
    if ( !*a1 )
      break;
    v8 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      v7 |= 0x20u;
    if ( (unsigned __int16)(v8 - 65) <= 0x19u )
      v8 |= 0x20u;
    if ( v7 == 95 )
      v7 = 45;
    if ( v8 == 95 )
      v8 = 45;
    if ( v7 != v8 )
      return v7 - (unsigned int)v8;
    --a3;
    ++a1;
    ++a2;
  }
  if ( !a4 && !a3 || !*a1 && !*a2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( *a1 )
    return 1LL;
  return result;
}
