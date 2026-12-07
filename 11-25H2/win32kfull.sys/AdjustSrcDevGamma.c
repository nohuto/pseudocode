/*
 * XREFs of AdjustSrcDevGamma
 * Callers:
 *     pDCIAdjClr
 * Callees:
 *     DivFD6
 *     Log
 *     MulFD6
 *     RaisePower
 */

__int64 __fastcall AdjustSrcDevGamma(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int8 a4, char a5)
{
  int v7; // r14d
  int v9; // r12d
  unsigned int v10; // eax
  unsigned int v11; // r15d
  int v12; // esi
  int v13; // r14d
  int v14; // edi
  int v15; // r13d
  int v16; // edx
  int v18; // eax
  int v19; // eax
  __int64 v20; // xmm0_8
  int v21; // r13d
  unsigned int v22; // eax
  int v23; // ecx
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // eax
  __int64 v28; // [rsp+28h] [rbp-28h]
  __int64 v29; // [rsp+38h] [rbp-18h]
  int v30; // [rsp+98h] [rbp+48h]
  int v31; // [rsp+A0h] [rbp+50h]
  unsigned int v32; // [rsp+A0h] [rbp+50h]
  int v34; // [rsp+B0h] [rbp+60h]

  v7 = a4;
  v9 = 0;
  LODWORD(v29) = DivFD6(a3[3], 10000);
  HIDWORD(v29) = DivFD6(a3[4], 10000);
  v10 = DivFD6(a3[5], 10000);
  *(_DWORD *)a2 &= ~0x1000u;
  v11 = 1;
  v30 = 1000000;
  v12 = 1000000;
  v31 = v10;
  if ( (a5 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 2) != 0 )
    {
      switch ( v7 )
      {
        case 1:
        case 2:
          goto LABEL_30;
        case 5:
        case 6:
        case 252:
        case 253:
          v13 = 1000000;
          v14 = 1000000;
          v28 = 4294967297000000LL;
          v15 = 1000000;
          goto LABEL_8;
        case 254:
          v13 = 1025000;
          goto LABEL_31;
        case 255:
LABEL_30:
          v13 = 1325000;
          a3[6] += 550;
          a3[7] -= 300;
LABEL_31:
          LODWORD(v28) = v13;
          v12 = v13;
          HIDWORD(v28) = v13;
          v14 = v13;
          v15 = 1000000;
          goto LABEL_8;
      }
      return 0LL;
    }
    v18 = RaisePower(1050000, (unsigned int)*(unsigned __int8 *)(a1 + 34) - 3, 2);
    v19 = MulFD6(932500, v18);
    v20 = *(_QWORD *)(a1 + 144);
    v21 = *(_DWORD *)a2 | 0x1000;
    v13 = *(_DWORD *)(a1 + 152);
    *(_DWORD *)a2 = v21;
    v34 = v19;
    v22 = *(unsigned __int8 *)(a1 + 161);
    v28 = v20;
    if ( (unsigned __int8)v22 <= 0xFu )
    {
      v12 = 25000 * ((v22 >> 1) + 41);
      if ( a4 == 1 )
      {
        v12 = MulFD6(v12, 1125000);
      }
    }
    v23 = *(_DWORD *)(a1 + 192);
    if ( v23 <= 1000000 )
    {
      if ( v23 >= 1000000 )
      {
LABEL_48:
        if ( a4 != 1 && a4 != 2 )
        {
          switch ( a4 )
          {
            case 5u:
            case 6u:
            case 0xFCu:
            case 0xFDu:
              if ( (*(_DWORD *)(a1 + 184) & 0x400) == 0 )
              {
                v27 = 1000000;
                *(_DWORD *)a2 = v21 & 0xFFFFEFFF;
                goto LABEL_57;
              }
              break;
            case 0xFEu:
              if ( (*(_DWORD *)(a1 + 184) & 0x300) == 0x100 )
              {
                v27 = DivFD6(v34, 932500);
                v30 = 1000000;
                goto LABEL_57;
              }
              break;
            case 0xFFu:
              break;
            default:
              return 0LL;
          }
        }
        v27 = v34;
LABEL_57:
        v14 = HIDWORD(v20);
        v15 = MulFD6(v12, v27);
        v12 = v20;
LABEL_8:
        LODWORD(v29) = MulFD6(v29, v15);
        HIDWORD(v29) = MulFD6(SHIDWORD(v29), v15);
        v10 = MulFD6(v31, v15);
        v32 = v10;
        if ( v30 != 1000000 )
        {
          LODWORD(v28) = MulFD6(v12, v30);
          v12 = v28;
          HIDWORD(v28) = MulFD6(v14, v30);
          v14 = HIDWORD(v28);
          v13 = MulFD6(v13, v30);
          v10 = v32;
        }
        goto LABEL_10;
      }
      v26 = Log(v23 / 3);
      v25 = -477121;
    }
    else
    {
      v24 = DivFD6(333333, v23);
      v25 = Log(v24);
      v26 = -477121;
    }
    v30 = DivFD6(v26, v25);
    goto LABEL_48;
  }
  v9 = 1;
  v13 = 1000000;
  v28 = 4294967297000000LL;
  v14 = 1000000;
LABEL_10:
  if ( (_DWORD)v29 != 1000000 || __PAIR64__(HIDWORD(v29), 1000000) != (v10 | 0xF424000000000LL) )
  {
    v9 |= 2u;
  }
  if ( (_DWORD)v29 == *(_DWORD *)(a2 + 4) && __PAIR64__(v10, HIDWORD(v29)) == *(_QWORD *)(a2 + 8) )
  {
    v16 = 0;
  }
  else
  {
    v16 = 1;
    *(_QWORD *)(a2 + 4) = v29;
    *(_DWORD *)(a2 + 12) = v10;
  }
  if ( v12 != 1000000 || v14 != 1000000 || v13 != 1000000 )
  {
    v9 |= 4u;
  }
  if ( v12 != *(_DWORD *)(a2 + 16) || v14 != *(_DWORD *)(a2 + 20) || v13 != *(_DWORD *)(a2 + 24) )
  {
    v16 = 1;
    *(_QWORD *)(a2 + 16) = v28;
    *(_DWORD *)(a2 + 24) = v13;
  }
  if ( (*(_DWORD *)a2 & 7) != v9 || (v11 = v16) != 0 )
  {
    *(_DWORD *)a2 = v9 | *(_DWORD *)a2 & 0xFFFFFFF8;
  }
  return v11;
}
