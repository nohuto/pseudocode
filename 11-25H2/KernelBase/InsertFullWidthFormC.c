/*
 * XREFs of InsertFullWidthFormC @ 0x1800A1E2C
 * Callers:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 * Callees:
 *     GetPartialFormCChar @ 0x1800A1F84 (GetPartialFormCChar.c)
 */

__int64 __fastcall InsertFullWidthFormC(unsigned __int16 *a1, unsigned __int64 a2, WCHAR *a3)
{
  unsigned int v3; // edi
  unsigned __int16 *v4; // rbx
  WCHAR v8; // di
  WCHAR PartialFormCChar; // ax
  WCHAR SourceString; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 v12; // [rsp+42h] [rbp+Ah]

  v3 = *a1;
  v4 = a1 + 1;
  *a3 = v3;
  v8 = *(_WORD *)(qword_1803AED20
                + 2LL
                * ((v3 & 0xF)
                 + *(unsigned __int16 *)(qword_1803AED20
                                       + 2LL
                                       * (((unsigned __int8)v3 >> 4)
                                        + (unsigned int)*(unsigned __int16 *)(qword_1803AED20
                                                                            + 2 * ((unsigned __int64)v3 >> 8))))))
     + v3;
  *a3 = v8;
  if ( (unsigned __int64)(a1 + 1) >= a2 )
    return 1LL;
  do
  {
    v12 = *v4;
    SourceString = v8;
    v12 += *(_WORD *)(qword_1803AED20
                    + 2LL
                    * ((v12 & 0xF)
                     + (unsigned int)*(unsigned __int16 *)(qword_1803AED20
                                                         + 2LL
                                                         * (((unsigned __int8)v12 >> 4)
                                                          + (unsigned int)*(unsigned __int16 *)(qword_1803AED20
                                                                                              + 2
                                                                                              * ((unsigned __int64)v12 >> 8))))));
    PartialFormCChar = GetPartialFormCChar(&SourceString);
    v8 = PartialFormCChar;
    if ( !PartialFormCChar )
      break;
    ++v4;
    *a3 = PartialFormCChar;
  }
  while ( (unsigned __int64)v4 < a2 );
  return (unsigned int)(v4 - a1);
}
