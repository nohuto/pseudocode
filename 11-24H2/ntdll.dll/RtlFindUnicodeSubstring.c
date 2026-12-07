/*
 * XREFs of RtlFindUnicodeSubstring
 * Callers:
 *     RtlReplaceSystemDirectoryInPath
 * Callees:
 *     memcmp
 *     NLS_UPCASE
 */

PWCHAR RtlFindUnicodeSubstring(PCUNICODE_STRING FullString, PCUNICODE_STRING SearchString, BOOLEAN CaseInSensitive)
{
  __int64 Length; // rax
  size_t v5; // r14
  WCHAR *Buffer; // rbx
  WCHAR *v7; // rsi
  unsigned __int16 *v8; // r11
  unsigned __int16 *v9; // r10
  bool v10; // zf
  signed __int64 v11; // r14
  __int64 v12; // r10
  unsigned __int16 v13; // ax
  __int16 v14; // r9

  Length = SearchString->Length;
  if ( FullString->Length >= (unsigned __int16)Length )
  {
    v5 = SearchString->Length;
    Buffer = FullString->Buffer;
    v7 = (WCHAR *)((char *)Buffer + FullString->Length - Length);
    if ( CaseInSensitive )
    {
      v8 = (wchar_t *)((char *)SearchString->Buffer + Length);
      while ( Buffer <= v7 )
      {
        v9 = SearchString->Buffer;
        v10 = v9 == v8;
        if ( v9 < v8 )
        {
          v11 = (char *)Buffer - (char *)v9;
          do
          {
            if ( *(unsigned __int16 *)((char *)v9 + v11) != *v9 )
            {
              NLS_UPCASE(qword_1801D2038, *v9);
              v13 = NLS_UPCASE(qword_1801D2038, *(_WORD *)(v11 + v12));
              if ( v13 != v14 )
              {
                break;
              }
            }
            ++v9;
          }
          while ( v9 < v8 );
          v10 = v9 == v8;
        }
        if ( v10 )
        {
          return Buffer;
        }
        ++Buffer;
      }
    }
    else
    {
      while ( Buffer <= v7 )
      {
        if ( !memcmp(Buffer, SearchString->Buffer, v5) )
        {
          return Buffer;
        }
        ++Buffer;
      }
    }
  }
  return 0LL;
}
