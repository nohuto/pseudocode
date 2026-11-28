/*
 * XREFs of GetStringTypeW @ 0x18008D3D0
 * Callers:
 *     GetStringTypeA @ 0x18008D2D0 (GetStringTypeA.c)
 *     IsCharLowerA @ 0x180136290 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x180136320 (IsCharUpperA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

BOOL __stdcall GetStringTypeW(DWORD dwInfoType, LPCWCH lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  LPCWCH v4; // r8
  LPCWCH v5; // rax
  bool v6; // zf
  __int64 i; // rsi
  __int64 j; // rsi
  __int64 k; // rsi

  if ( lpSrcStr && cchSrc && lpCharType && lpSrcStr != lpCharType )
  {
    if ( cchSrc <= -1 )
    {
      v4 = lpSrcStr;
      v5 = lpSrcStr;
      if ( *lpSrcStr )
      {
        do
        {
          if ( !*++v4 )
            break;
          v4 = v5 + 2;
          if ( !v5[2] )
            break;
          v4 = v5 + 3;
          if ( !v5[3] )
            break;
          v4 = v5 + 4;
          if ( !v5[4] )
            break;
          v4 = v5 + 5;
          if ( !v5[5] )
            break;
          v4 = v5 + 6;
          if ( !v5[6] )
            break;
          v4 = v5 + 7;
          if ( !v5[7] )
            break;
          v4 = v5 + 8;
          if ( !v5[8] )
            break;
          v4 = v5 + 9;
          if ( !v5[9] )
            break;
          v4 = v5 + 10;
          if ( !v5[10] )
            break;
          v4 = v5 + 11;
          if ( !v5[11] )
            break;
          v4 = v5 + 12;
          if ( !v5[12] )
            break;
          v4 = v5 + 13;
          if ( !v5[13] )
            break;
          v4 = v5 + 14;
          if ( !v5[14] )
            break;
          v4 = v5 + 15;
          if ( !v5[15] )
            break;
          v6 = v5[16] == 0;
          v4 = v5 + 16;
          v5 += 16;
        }
        while ( !v6 );
      }
      cchSrc = v4 - lpSrcStr + 1;
    }
    switch ( dwInfoType )
    {
      case 1u:
        for ( i = 0LL; (int)i < cchSrc; i = (unsigned int)(i + 1) )
          lpCharType[i] = *(_WORD *)(qword_1803AFCA0
                                   + 6LL
                                   * *(unsigned __int8 *)((lpSrcStr[i] & 0xF)
                                                        + qword_1803AFCA8
                                                        + *(unsigned __int16 *)(qword_1803AFCA8
                                                                              + 2
                                                                              * (((unsigned __int64)(unsigned __int8)lpSrcStr[i] >> 4)
                                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(lpSrcStr[i])) >> 1)))));
        return 1;
      case 2u:
        for ( j = 0LL; (int)j < cchSrc; j = (unsigned int)(j + 1) )
          lpCharType[j] = *(_WORD *)(qword_1803AFCA0
                                   + 6LL
                                   * *(unsigned __int8 *)((lpSrcStr[j] & 0xF)
                                                        + qword_1803AFCA8
                                                        + *(unsigned __int16 *)(qword_1803AFCA8
                                                                              + 2
                                                                              * (((unsigned __int64)(unsigned __int8)lpSrcStr[j] >> 4)
                                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(lpSrcStr[j])) >> 1))))
                                   + 2);
        return 1;
      case 4u:
        for ( k = 0LL; (int)k < cchSrc; k = (unsigned int)(k + 1) )
          lpCharType[k] = *(_WORD *)(qword_1803AFCA0
                                   + 6LL
                                   * *(unsigned __int8 *)((lpSrcStr[k] & 0xF)
                                                        + qword_1803AFCA8
                                                        + *(unsigned __int16 *)(qword_1803AFCA8
                                                                              + 2
                                                                              * (((unsigned __int64)(unsigned __int8)lpSrcStr[k] >> 4)
                                                                               + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCA8 + 2LL * HIBYTE(lpSrcStr[k])) >> 1))))
                                   + 4);
        return 1;
    }
    SetLastError_0(0x3ECu);
    return 0;
  }
  else
  {
    SetLastError_0(0x57u);
    return 0;
  }
}
