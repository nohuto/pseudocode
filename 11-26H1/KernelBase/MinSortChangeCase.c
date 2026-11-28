/*
 * XREFs of MinSortChangeCase @ 0x18008C7E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

__int64 __fastcall MinSortChangeCase(__int64 a1, __int16 a2, _WORD *a3, int a4, __int64 a5, int a6)
{
  _WORD *v6; // r9
  _WORD *v7; // rax
  bool v8; // zf
  DWORD v9; // ecx
  __int64 v11; // rbx
  unsigned int v12; // r11d
  __int64 v13; // rdi
  unsigned int v14; // r11d

  if ( !a4 || a6 < 0 || !a3 || a6 && !a5 )
  {
    v9 = 87;
    goto LABEL_28;
  }
  if ( (a2 & 0x300) != 0 )
  {
    if ( a4 <= -1 )
    {
      v6 = a3;
      v7 = a3;
      if ( *a3 )
      {
        do
        {
          if ( !*++v6 )
            break;
          v6 = v7 + 2;
          if ( !v7[2] )
            break;
          v6 = v7 + 3;
          if ( !v7[3] )
            break;
          v6 = v7 + 4;
          if ( !v7[4] )
            break;
          v6 = v7 + 5;
          if ( !v7[5] )
            break;
          v6 = v7 + 6;
          if ( !v7[6] )
            break;
          v6 = v7 + 7;
          if ( !v7[7] )
            break;
          v6 = v7 + 8;
          if ( !v7[8] )
            break;
          v6 = v7 + 9;
          if ( !v7[9] )
            break;
          v6 = v7 + 10;
          if ( !v7[10] )
            break;
          v6 = v7 + 11;
          if ( !v7[11] )
            break;
          v6 = v7 + 12;
          if ( !v7[12] )
            break;
          v6 = v7 + 13;
          if ( !v7[13] )
            break;
          v6 = v7 + 14;
          if ( !v7[14] )
            break;
          v6 = v7 + 15;
          if ( !v7[15] )
            break;
          v8 = v7[16] == 0;
          v6 = v7 + 16;
          v7 += 16;
        }
        while ( !v8 );
      }
      a4 = v6 - a3 + 1;
    }
    if ( a6 )
    {
      if ( a6 < a4 )
      {
        v9 = 122;
LABEL_28:
        SetLastError_0(v9);
        return 0LL;
      }
      if ( a4 > 0 )
      {
        v11 = 0LL;
        if ( (a2 & 0x200) != 0 )
        {
          do
          {
            v12 = (unsigned __int16)a3[v11];
            if ( v12 >= 0x61 )
            {
              if ( v12 > 0x7A )
              {
                if ( (unsigned __int16)v12 >= 0xC0u )
                {
                  if ( (_QWORD)xmmword_1803AFD10 )
                    LOWORD(v12) = *(_WORD *)(xmmword_1803AFD10
                                           + 2LL
                                           * ((v12 & 0xF)
                                            + *(unsigned __int16 *)(xmmword_1803AFD10
                                                                  + 2LL
                                                                  * (((unsigned __int8)v12 >> 4)
                                                                   + (unsigned int)*(unsigned __int16 *)(xmmword_1803AFD10 + 2LL * BYTE1(v12))))))
                                + v12;
                }
              }
              else
              {
                LOWORD(v12) = v12 - 32;
              }
            }
            *(_WORD *)(a5 + 2 * v11) = v12;
            v11 = (unsigned int)(v11 + 1);
          }
          while ( (int)v11 < a4 );
        }
        else
        {
          do
          {
            v13 = (int)v11;
            v14 = (unsigned __int16)a3[(int)v11];
            if ( v14 >= 0x41 )
            {
              if ( v14 > 0x5A )
              {
                if ( (unsigned __int16)v14 >= 0xC0u && *((_QWORD *)&xmmword_1803AFD10 + 1) )
                  LOWORD(v14) = *(_WORD *)(*((_QWORD *)&xmmword_1803AFD10 + 1)
                                         + 2LL
                                         * ((v14 & 0xF)
                                          + *(unsigned __int16 *)(*((_QWORD *)&xmmword_1803AFD10 + 1)
                                                                + 2LL
                                                                * (((unsigned __int8)v14 >> 4)
                                                                 + (unsigned int)*(unsigned __int16 *)(*((_QWORD *)&xmmword_1803AFD10 + 1) + 2LL * BYTE1(v14))))))
                              + v14;
              }
              else
              {
                LOWORD(v14) = v14 + 32;
              }
            }
            LODWORD(v11) = v11 + 1;
            *(_WORD *)(a5 + 2 * v13) = v14;
          }
          while ( (int)v11 < a4 );
        }
      }
      return (unsigned int)a4;
    }
    else
    {
      return (unsigned int)a4;
    }
  }
  else
  {
    SetLastError_0(0x3ECu);
    return 0LL;
  }
}
