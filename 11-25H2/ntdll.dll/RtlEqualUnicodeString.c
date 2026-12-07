/*
 * XREFs of RtlEqualUnicodeString
 * Callers:
 *     EtwpGetPrivateLoggerContextByName
 *     LdrLoadEnclaveModule
 *     LdrpCreatePendingEnclaveModule
 *     LdrpFindLoadedEnclaveModule
 *     LdrpFindOrPrepareEnclaveModule
 *     LdrpMinimalMapModule
 *     RtlpDetermineDosPathNameType4
 *     RtlpGetNtProductTypeFromRegistry
 *     RtlpIsDosDeviceName_Ustr
 * Callees:
 *     memcmp
 */

BOOLEAN RtlEqualUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  size_t Length; // rax
  wchar_t *Buffer; // rcx
  wchar_t *v5; // r11
  char *v6; // rbx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r10

  Length = String1->Length;
  if ( (_WORD)Length != String2->Length )
  {
    return 0;
  }
  Buffer = String1->Buffer;
  v5 = (wchar_t *)((char *)Buffer + Length);
  if ( !CaseInSensitive )
  {
    return memcmp(Buffer, String2->Buffer, Length) == 0;
  }
  v6 = (char *)((char *)String2->Buffer - (char *)Buffer);
  while ( Buffer < v5 )
  {
    v7 = *Buffer;
    v8 = *(unsigned __int16 *)((char *)Buffer + (_QWORD)v6);
    if ( (_WORD)v7 != (_WORD)v8 )
    {
      if ( (unsigned int)v7 >= 0x61 )
      {
        if ( (unsigned int)v7 > 0x7A )
        {
          if ( qword_1801D2038 && (unsigned __int16)v7 >= 0xC0u )
          {
            LOWORD(v7) = *(_WORD *)(qword_1801D2038
                                  + 2
                                  * ((v7 & 0xF)
                                   + *(unsigned __int16 *)(qword_1801D2038
                                                         + 2LL
                                                         * (((unsigned __int8)v7 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                              + 2 * (v7 >> 8))))))
                       + v7;
          }
        }
        else
        {
          LOWORD(v7) = v7 - 32;
        }
      }
      if ( (unsigned int)v8 >= 0x61 )
      {
        if ( (unsigned int)v8 > 0x7A )
        {
          if ( qword_1801D2038 )
          {
            if ( (unsigned __int16)v8 >= 0xC0u )
            {
              LOWORD(v8) = *(_WORD *)(qword_1801D2038
                                    + 2
                                    * ((v8 & 0xF)
                                     + *(unsigned __int16 *)(qword_1801D2038
                                                           + 2LL
                                                           * (((unsigned __int8)v8 >> 4)
                                                            + (unsigned int)*(unsigned __int16 *)(qword_1801D2038
                                                                                                + 2 * (v8 >> 8))))))
                         + v8;
            }
          }
        }
        else
        {
          LOWORD(v8) = v8 - 32;
        }
      }
      if ( (_WORD)v7 != (_WORD)v8 )
      {
        return 0;
      }
    }
    ++Buffer;
  }
  return 1;
}
