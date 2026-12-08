/*
 * XREFs of LdrpCheckKnownDllFullPath
 * Callers:
 *     LdrpLoadKnownDll
 * Callees:
 *     <none>
 */

char __fastcall LdrpCheckKnownDllFullPath(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  unsigned __int16 i; // ax
  wchar_t v4; // dx
  __int64 v5; // rdx
  __int16 v6; // ax
  wchar_t *v7; // r8
  wchar_t *Buffer; // r10
  unsigned __int16 v9; // r8
  wchar_t *v10; // r11
  char *v11; // rbx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9

  if ( !LdrpKnownDllPath.Length )
  {
    return 0;
  }
  for ( i = a1->Length >> 1; i; --i )
  {
    v4 = a1->Buffer[i - 1];
    if ( v4 == 92 )
    {
      break;
    }
    if ( v4 == 47 )
    {
      break;
    }
  }
  v5 = i;
  v6 = 2 * i;
  v7 = &a1->Buffer[v5];
  a2->Buffer = v7;
  a2->Length = a1->Length - v6;
  a2->MaximumLength = a1->MaximumLength - v6;
  Buffer = a1->Buffer;
  v9 = (_WORD)v7 - (_WORD)Buffer - 2;
  if ( v9 != LdrpKnownDllPath.Length )
  {
    return 0;
  }
  v10 = (wchar_t *)((char *)Buffer + v9);
  v11 = (char *)((char *)LdrpKnownDllPath.Buffer - (char *)Buffer);
  while ( 1 )
  {
    if ( Buffer >= v10 )
    {
      return 1;
    }
    v12 = *Buffer;
    v13 = *(unsigned __int16 *)((char *)Buffer + (_QWORD)v11);
    if ( (_WORD)v12 != (_WORD)v13 )
    {
      if ( (unsigned int)v12 >= 0x61 )
      {
        if ( (unsigned int)v12 > 0x7A )
        {
          if ( qword_1801D2038 && (unsigned __int16)v12 >= 0xC0u )
          {
            LOWORD(v12) = *(_WORD *)(qword_1801D2038
                                   + 2
                                   * ((v12 & 0xF)
                                    + *(unsigned __int16 *)(qword_1801D2038
                                                          + 2LL
                                                          * (((unsigned __int8)v12 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                               + 2 * (v12 >> 8))))))
                        + v12;
          }
        }
        else
        {
          LOWORD(v12) = v12 - 32;
        }
      }
      if ( (unsigned int)v13 >= 0x61 )
      {
        if ( (unsigned int)v13 > 0x7A )
        {
          if ( qword_1801D2038 )
          {
            if ( (unsigned __int16)v13 >= 0xC0u )
            {
              LOWORD(v13) = *(_WORD *)(qword_1801D2038
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(qword_1801D2038
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                                 + 2 * (v13 >> 8))))))
                          + v13;
            }
          }
        }
        else
        {
          LOWORD(v13) = v13 - 32;
        }
      }
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        break;
      }
    }
    ++Buffer;
  }
  return 0;
}
