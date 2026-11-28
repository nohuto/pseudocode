/*
 * XREFs of GetStringTypeW @ 0x18008EE60
 * Callers:
 *     GetStringTypeA @ 0x18008ED60 (GetStringTypeA.c)
 *     IsCharLowerA @ 0x18012C800 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18012C880 (IsCharUpperA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPWORD v4; // r10
  __int64 v5; // rbx
  unsigned int v6; // eax
  LPCWCH i; // r8
  unsigned int v9; // eax
  unsigned int v10; // eax

  v4 = lpCharType;
  if ( !lpSrcStr || !cchSrc || !lpCharType || lpSrcStr == lpCharType )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  if ( cchSrc <= -1 )
  {
    for ( i = lpSrcStr; *i; ++i )
    {
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
      if ( !*++i )
        break;
    }
    cchSrc = i - lpSrcStr + 1;
  }
  v5 = cchSrc;
  if ( dwInfoType == 1 )
  {
    if ( cchSrc > 0 )
    {
      do
      {
        v6 = *(LPWORD)((char *)v4++ + (char *)lpSrcStr - (char *)lpCharType);
        *(v4 - 1) = *(_WORD *)(qword_1803AED00
                             + 6LL
                             * *(unsigned __int8 *)((v6 & 0xF)
                                                  + qword_1803AED08
                                                  + *(unsigned __int16 *)(qword_1803AED08
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v6 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)v6 >> 8)) >> 1)))));
        --v5;
      }
      while ( v5 );
    }
    return 1;
  }
  if ( dwInfoType == 2 )
  {
    if ( cchSrc > 0 )
    {
      do
      {
        v9 = *(LPWORD)((char *)v4++ + (char *)lpSrcStr - (char *)lpCharType);
        *(v4 - 1) = *(_WORD *)(qword_1803AED00
                             + 6LL
                             * *(unsigned __int8 *)((v9 & 0xF)
                                                  + qword_1803AED08
                                                  + *(unsigned __int16 *)(qword_1803AED08
                                                                        + 2
                                                                        * (((unsigned __int64)(unsigned __int8)v9 >> 4)
                                                                         + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)v9 >> 8)) >> 1))))
                             + 2);
        --v5;
      }
      while ( v5 );
      return 1;
    }
    return 1;
  }
  if ( dwInfoType != 4 )
  {
    SetLastError_0(0x3ECu);
    return 0;
  }
  if ( cchSrc <= 0 )
    return 1;
  do
  {
    v10 = *(LPWORD)((char *)v4++ + (char *)lpSrcStr - (char *)lpCharType);
    *(v4 - 1) = *(_WORD *)(qword_1803AED00
                         + 6LL
                         * *(unsigned __int8 *)((v10 & 0xF)
                                              + qword_1803AED08
                                              + *(unsigned __int16 *)(qword_1803AED08
                                                                    + 2
                                                                    * (((unsigned __int64)(unsigned __int8)v10 >> 4)
                                                                     + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AED08 + 2 * ((unsigned __int64)v10 >> 8)) >> 1))))
                         + 4);
    --v5;
  }
  while ( v5 );
  return 1;
}
