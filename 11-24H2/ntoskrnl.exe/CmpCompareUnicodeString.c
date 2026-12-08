/*
 * XREFs of CmpCompareUnicodeString
 * Callers:
 *     CmpCheckValueList
 *     CmpCompareKeysByName
 *     CmpGetMappingHiveForString
 * Callees:
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpCompareUnicodeString(UNICODE_STRING *a1, __int64 a2, char a3)
{
  wchar_t *Buffer; // r14
  WCHAR *v5; // r15
  unsigned __int16 v6; // si
  unsigned __int16 i; // bp
  WCHAR v8; // bx
  WCHAR v9; // di

  Buffer = a1->Buffer;
  v5 = *(WCHAR **)(a2 + 8);
  v6 = a1->Length >> 1;
  for ( i = *(_WORD *)a2 >> 1; ; --i )
  {
    if ( !v6 || !i )
    {
      return v6 - (unsigned int)i;
    }
    v8 = *Buffer++;
    v9 = *v5++;
    if ( v8 != v9 )
    {
      if ( (a3 & 1) == 0 && v8 >= 0x61u )
      {
        if ( v8 > 0x7Au )
        {
          v8 = RtlUpcaseUnicodeChar(v8);
        }
        else
        {
          v8 -= 32;
        }
      }
      if ( (a3 & 2) == 0 && v9 >= 0x61u )
      {
        if ( v9 <= 0x7Au )
        {
          v9 -= 32;
        }
        else
        {
          v9 = RtlUpcaseUnicodeChar(v9);
        }
      }
      if ( v8 != v9 )
      {
        break;
      }
    }
    --v6;
  }
  return v8 - (unsigned int)v9;
}
