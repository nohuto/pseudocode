/*
 * XREFs of RtlFindUnicodeSubstring
 * Callers:
 *     CmpTraceSecurityChanging
 *     PiDrvDbFindSystemFilePathToken
 *     PiDrvDbRegisterNode
 * Callees:
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 */

PWCHAR RtlFindUnicodeSubstring(PCUNICODE_STRING FullString, PCUNICODE_STRING SearchString, BOOLEAN CaseInSensitive)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 *v6; // rdx
  char v7; // r8
  size_t v8; // rdi
  __int64 v9; // r11
  __int64 Length; // rax
  wchar_t *Buffer; // rbx
  wchar_t *v13; // rsi
  wchar_t *v14; // rbp
  wchar_t *v15; // r10
  bool v16; // zf
  signed __int64 v17; // rdi
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v8 = *v6;
  v9 = CurrentServerSiloGlobals[150];
  Length = FullString->Length;
  if ( (unsigned __int16)Length >= (unsigned __int16)v8 )
  {
    Buffer = FullString->Buffer;
    v13 = (wchar_t *)((char *)Buffer + Length - v8);
    if ( v7 )
    {
      v14 = (wchar_t *)(v8 + *((_QWORD *)v6 + 1));
      while ( Buffer <= v13 )
      {
        v15 = SearchString->Buffer;
        v16 = v15 == v14;
        if ( v15 < v14 )
        {
          v17 = (char *)Buffer - (char *)v15;
          do
          {
            v18 = *(wchar_t *)((char *)v15 + v17);
            v19 = *v15;
            if ( (_WORD)v18 != (_WORD)v19 )
            {
              if ( (unsigned int)v18 >= 0x61 )
              {
                if ( (unsigned int)v18 > 0x7A )
                {
                  if ( v9 && (unsigned __int16)v18 >= 0xC0u )
                  {
                    LOWORD(v18) = *(_WORD *)(v9
                                           + 2
                                           * ((v18 & 0xF)
                                            + *(unsigned __int16 *)(v9
                                                                  + 2LL
                                                                  * (((unsigned __int8)v18 >> 4)
                                                                   + (unsigned int)*(unsigned __int16 *)(v9 + 2 * (v18 >> 8))))))
                                + v18;
                  }
                }
                else
                {
                  LOWORD(v18) = v18 - 32;
                }
              }
              if ( (unsigned int)v19 >= 0x61 )
              {
                if ( (unsigned int)v19 > 0x7A )
                {
                  if ( v9 )
                  {
                    if ( (unsigned __int16)v19 >= 0xC0u )
                    {
                      LOWORD(v19) = *(_WORD *)(v9
                                             + 2
                                             * ((v19 & 0xF)
                                              + *(unsigned __int16 *)(v9
                                                                    + 2LL
                                                                    * (((unsigned __int8)v19 >> 4)
                                                                     + (unsigned int)*(unsigned __int16 *)(v9 + 2 * (v19 >> 8))))))
                                  + v19;
                    }
                  }
                }
                else
                {
                  LOWORD(v19) = v19 - 32;
                }
              }
              if ( (_WORD)v18 != (_WORD)v19 )
              {
                break;
              }
            }
            ++v15;
          }
          while ( v15 < v14 );
          v16 = v15 == v14;
        }
        if ( v16 )
        {
          return Buffer;
        }
        ++Buffer;
      }
    }
    else
    {
      while ( Buffer <= v13 )
      {
        if ( !memcmp(Buffer, SearchString->Buffer, v8) )
        {
          return Buffer;
        }
        ++Buffer;
      }
    }
  }
  return 0LL;
}
