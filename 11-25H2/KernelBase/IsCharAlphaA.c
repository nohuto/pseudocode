/*
 * XREFs of IsCharAlphaA @ 0x1800BDEB0
 * Callers:
 *     <none>
 * Callees:
 *     IS_DBCS_ENABLED @ 0x1800BE360 (IS_DBCS_ENABLED.c)
 */

BOOL __stdcall IsCharAlphaA(CHAR ch)
{
  BOOL v1; // ebx
  CHAR v3; // [rsp+40h] [rbp+8h] BYREF
  WCHAR v4; // [rsp+48h] [rbp+10h] BYREF

  v3 = ch;
  v1 = 0;
  v4 = 0;
  RtlMultiByteToUnicodeN(&v4, 2u, 0LL, &v3, 1u);
  if ( (*(_WORD *)(qword_1803AED00
                 + 6LL
                 * *(unsigned __int8 *)((v4 & 0xF)
                                      + qword_1803AED08
                                      + *(unsigned __int16 *)(qword_1803AED08
                                                            + 2
                                                            * (((unsigned __int64)(unsigned __int8)v4 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)v4 >> 8)) >> 1))))) & 0x100) == 0 )
    return 0;
  if ( !(unsigned int)IS_DBCS_ENABLED() )
    return 1;
  LOBYTE(v1) = (*(_BYTE *)(qword_1803AED00
                         + 6LL
                         * *(unsigned __int8 *)((v4 & 0xF)
                                              + qword_1803AED08
                                              + *(unsigned __int16 *)(qword_1803AED08
                                                                    + 2
                                                                    * (((unsigned __int64)(unsigned __int8)v4 >> 4)
                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)v4 >> 8)) >> 1))))
                         + 4) & 0x30) == 0;
  return v1;
}
