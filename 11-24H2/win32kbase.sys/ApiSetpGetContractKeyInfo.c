/*
 * XREFs of ApiSetpGetContractKeyInfo
 * Callers:
 *     ApiSetpResolveHost
 * Callees:
 *     <none>
 */

char __fastcall ApiSetpGetContractKeyInfo(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // r8
  unsigned __int64 v6; // rax
  unsigned __int8 *v7; // r15
  char v8; // r14
  char v9; // di
  unsigned __int16 v10; // bp
  unsigned int v11; // ebx
  char v12; // r10
  char v13; // r11
  int v14; // ecx
  char v15; // r11
  char v16; // cl
  char *v17; // r10
  char v18; // r8
  __int16 v19; // dx

  v4 = a2;
  *(_OWORD *)a4 = 0LL;
  *(_OWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  if ( a2 >= 5u && (unsigned __int16)(2 * a2) >= 8u )
  {
    v6 = *(_QWORD *)a1 & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v6 == 0x2D004900500041LL || v6 == 0x2D005400580045LL )
    {
      *(_QWORD *)a4 = a1;
      *(_WORD *)(a4 + 8) = a2;
      *(_BYTE *)(a4 + 10) = 1;
      v7 = (unsigned __int8 *)(a1 + 2LL * a2);
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 1;
LABEL_6:
      while ( 2 )
      {
        v12 = 1;
        v13 = 0;
        while ( 1 )
        {
          if ( a2 <= 1u )
          {
            return 0;
          }
          v7 -= 2;
          --a2;
          v14 = *v7;
          if ( (_BYTE)v14 == 45 )
          {
            break;
          }
          if ( (_BYTE)v14 == 126 )
          {
            if ( v9 )
            {
              return 0;
            }
            *(_WORD *)(a4 + 18) = v4;
            *(_DWORD *)(a4 + 12) = 2;
            *(_WORD *)(a4 + 22) = v4 - a2 - 1;
            goto LABEL_30;
          }
          if ( (_BYTE)v14 == 46 )
          {
            if ( !v9 && !v8 )
            {
              v4 = a2;
              v8 = 1;
              goto LABEL_6;
            }
            return 0;
          }
          if ( (unsigned __int8)(v14 - 48) > 9u )
          {
            v13 = 0;
          }
          else if ( v12 )
          {
            v10 = v14 - 48;
            v11 = 10;
            v13 = 1;
          }
          else if ( v13 )
          {
            if ( v10 + v11 * (v14 - 48) > 0xFFFF )
            {
              return 0;
            }
            v10 += v11 * (v14 - 48);
            v11 *= 10;
            if ( v11 > 0xFFFF )
            {
              v11 = 0x10000;
            }
          }
          v12 = 0;
        }
        if ( v13 )
        {
          if ( !v9 )
          {
            *(_WORD *)(a4 + 24) = v10;
            v9 = 1;
            v10 = 0;
            *(_DWORD *)(a4 + 12) = 3;
            *(_WORD *)(a4 + 18) = a2;
            continue;
          }
        }
        else
        {
          *(_DWORD *)(a4 + 12) = 1;
          a2 = v4;
          *(_WORD *)(a4 + 18) = v4;
        }
        break;
      }
LABEL_30:
      *(_WORD *)(a4 + 20) = a2;
      if ( a2 > 7u
        && ((*(_BYTE *)(a1 + 8) - 77) & 0xDF) == 0
        && ((*(_BYTE *)(a1 + 10) - 83) & 0xDF) == 0
        && *(_BYTE *)(a1 + 12) == 45 )
      {
        *(_DWORD *)(a4 + 26) = 393220;
      }
      v15 = 0;
      v16 = 0;
      v17 = (char *)(a1 + 2LL * a2);
      while ( a2 > 4u )
      {
        v17 -= 2;
        --a2;
        v18 = *v17;
        if ( (unsigned __int8)(*v17 - 48) > 9u )
        {
          if ( v15 )
          {
            if ( ((v18 - 76) & 0xDF) == 0 )
            {
              v19 = a2 - 1;
              if ( *(v17 - 2) == 45 )
              {
                *(_WORD *)(a4 + 30) = v19;
                *(_WORD *)(a4 + 32) = v19 + (v16 != 0) + 1;
              }
            }
          }
          return 1;
        }
        if ( !v15 && v18 == 49 )
        {
          v16 = 1;
        }
        v15 = 1;
      }
      return 1;
    }
  }
  return 0;
}
