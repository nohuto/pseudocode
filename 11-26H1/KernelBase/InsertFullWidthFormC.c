/*
 * XREFs of InsertFullWidthFormC @ 0x18001E31C
 * Callers:
 *     LCMapStringEx @ 0x18001E930 (LCMapStringEx.c)
 * Callees:
 *     GetPartialFormCChar @ 0x1801028A8 (GetPartialFormCChar.c)
 */

__int64 __fastcall InsertFullWidthFormC(WCHAR *a1, unsigned __int64 a2, WCHAR *a3)
{
  WCHAR v3; // di
  __int16 *v7; // rbx
  WCHAR v8; // di
  __int64 v9; // rcx
  WCHAR PartialFormCChar; // ax
  WCHAR SourceString; // [rsp+40h] [rbp+8h] BYREF
  __int16 v13; // [rsp+42h] [rbp+Ah]

  v3 = *a1;
  *a3 = *a1;
  v7 = (__int16 *)(a1 + 1);
  v8 = *(_WORD *)(qword_1803AFCC0
                + 2LL
                * ((v3 & 0xF)
                 + (unsigned int)*(unsigned __int16 *)(qword_1803AFCC0
                                                     + 2LL
                                                     * (((unsigned __int8)v3 >> 4)
                                                      + (unsigned int)*(unsigned __int16 *)(qword_1803AFCC0
                                                                                          + 2LL * HIBYTE(v3))))))
     + v3;
  *a3 = v8;
  if ( (unsigned __int64)(a1 + 1) >= a2 )
    return 1LL;
  do
  {
    v9 = HIBYTE(*v7);
    v13 = *v7;
    SourceString = v8;
    v13 += *(_WORD *)(qword_1803AFCC0
                    + 2LL
                    * ((v13 & 0xF)
                     + (unsigned int)*(unsigned __int16 *)(qword_1803AFCC0
                                                         + 2LL
                                                         * (((unsigned __int8)v13 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(qword_1803AFCC0 + 2 * v9)))));
    PartialFormCChar = GetPartialFormCChar(&SourceString);
    v8 = PartialFormCChar;
    if ( !PartialFormCChar )
      break;
    ++v7;
    *a3 = PartialFormCChar;
  }
  while ( (unsigned __int64)v7 < a2 );
  return (unsigned int)(((char *)v7 - (char *)a1) >> 1);
}
