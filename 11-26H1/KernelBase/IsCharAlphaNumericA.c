/*
 * XREFs of IsCharAlphaNumericA @ 0x180019160
 * Callers:
 *     <none>
 * Callees:
 *     IS_DBCS_ENABLED @ 0x180019370 (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharAlphaNumericA(CHAR ch)
{
  __int16 v1; // dx
  _BOOL8 v2; // rax
  CHAR MultiByteString; // [rsp+40h] [rbp+8h] BYREF
  WCHAR UnicodeString; // [rsp+48h] [rbp+10h] BYREF

  MultiByteString = ch;
  UnicodeString = 0;
  RtlMultiByteToUnicodeN(&UnicodeString, 2u, 0LL, &MultiByteString, 1u);
  v1 = *(_WORD *)(qword_1803AFCA0
                + 6LL
                * *(unsigned __int8 *)((UnicodeString & 0xF)
                                     + qword_1803AFCA8
                                     + *(unsigned __int16 *)(qword_1803AFCA8
                                                           + 2
                                                           * (((unsigned __int64)(unsigned __int8)UnicodeString >> 4)
                                                            + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(UnicodeString)) >> 1)))));
  if ( (v1 & 0x100) != 0 )
  {
    if ( (unsigned int)IS_DBCS_ENABLED() )
      LODWORD(v2) = (*(_BYTE *)(qword_1803AFCA0
                              + 6LL
                              * *(unsigned __int8 *)((UnicodeString & 0xF)
                                                   + qword_1803AFCA8
                                                   + *(unsigned __int16 *)(qword_1803AFCA8
                                                                         + 2
                                                                         * (((unsigned __int64)(unsigned __int8)UnicodeString >> 4)
                                                                          + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(UnicodeString)) >> 1))))
                              + 4) & 0x30) == 0;
    else
      LODWORD(v2) = 1;
  }
  else
  {
    return (v1 & 4) != 0;
  }
  return v2;
}
