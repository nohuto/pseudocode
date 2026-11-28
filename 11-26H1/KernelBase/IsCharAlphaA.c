/*
 * XREFs of IsCharAlphaA @ 0x180018EE0
 * Callers:
 *     <none>
 * Callees:
 *     IS_DBCS_ENABLED @ 0x180019370 (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharAlphaA(CHAR ch)
{
  CHAR MultiByteString; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF

  MultiByteString = ch;
  UnicodeString = 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, &MultiByteString, 1u);
  if ( (*(_WORD *)(qword_1803AFCA0
                 + 6LL
                 * *(unsigned __int8 *)((UnicodeString & 0xF)
                                      + *(unsigned __int16 *)(qword_1803AFCA8
                                                            + 2
                                                            * (((unsigned __int64)(unsigned __int8)UnicodeString >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(UnicodeString)) >> 1)))
                                      + qword_1803AFCA8)) & 0x100) == 0 )
    return 0;
  if ( (unsigned int)IS_DBCS_ENABLED() )
    return (*(_BYTE *)(qword_1803AFCA0
                     + 6LL
                     * *(unsigned __int8 *)((UnicodeString & 0xF)
                                          + qword_1803AFCA8
                                          + *(unsigned __int16 *)(qword_1803AFCA8
                                                                + 2
                                                                * (((unsigned __int64)(unsigned __int8)UnicodeString >> 4)
                                                                 + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(UnicodeString)) >> 1))))
                     + 4) & 0x30) == 0;
  return 1;
}
