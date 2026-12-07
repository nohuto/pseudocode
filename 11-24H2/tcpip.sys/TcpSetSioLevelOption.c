/*
 * XREFs of TcpSetSioLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     TcpConvertCwndLevelToCwnd
 */

__int64 __fastcall TcpSetSioLevelOption(
        __int64 a1,
        unsigned int a2,
        char *a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char *a7)
{
  char v7; // r10
  signed int v10; // r8d
  char v12; // al
  int v13; // edx
  int v14; // ecx
  unsigned int v15; // ecx
  __int16 v16; // dx
  char v17; // r8
  __int16 v18; // cx
  __int16 v19; // cx
  char v20; // cl
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  char v23; // dl
  char v24; // r8
  char v25; // cl
  char v26; // al
  __int16 v27; // r9
  int v28; // ecx
  unsigned __int8 v29; // al
  __int16 v30; // ax
  __int64 v31; // r11
  int v32; // edx
  int v33; // r9d
  char v34; // r10
  unsigned int v35; // ecx
  unsigned int v36; // r9d
  unsigned __int8 v37; // cl
  char v38; // al
  char v39; // al
  char v40; // dl
  char v41; // al
  unsigned __int8 v42; // cl
  char v43; // r10
  char v44; // cl

  v7 = 0;
  if ( a2 == -671088601 )
  {
    goto LABEL_2;
  }
  if ( a2 <= 0x98000014 )
  {
    if ( a2 == -1744830444 )
    {
      goto LABEL_2;
    }
    if ( a2 != -1744830447 )
    {
      if ( a2 <= 0x98000011 )
      {
        if ( a2 == -1744830460 )
        {
          if ( a4 >= 0xC )
          {
            if ( *(_DWORD *)a3 == 1 )
            {
              v12 = *(_BYTE *)(a1 + 34);
              v13 = *((_DWORD *)a3 + 2);
              v14 = *((_DWORD *)a3 + 1);
              if ( (v12 & 4) == 0 || *(_DWORD *)(a1 + 4) != v14 || *(_DWORD *)(a1 + 8) != v13 )
              {
                v7 = 1;
              }
              *(_DWORD *)(a1 + 4) = v14;
              *(_BYTE *)(a1 + 32) |= 0x40u;
              *(_BYTE *)(a1 + 34) = v12 | 4;
              *(_DWORD *)(a1 + 8) = v13;
            }
            else
            {
              v34 = *(_BYTE *)(a1 + 34);
              *(_BYTE *)(a1 + 34) = v34 & 0xFB;
              v7 = (v34 & 4) != 0;
            }
            goto LABEL_2;
          }
          return 3221225990LL;
        }
        if ( a2 != 1476395048 )
        {
          if ( a2 == -1744830448 )
          {
            v10 = a4 == 0 ? 0xC0000206 : 0;
            goto LABEL_77;
          }
          return (unsigned int)-1073741637;
        }
LABEL_2:
        v10 = 0;
        goto LABEL_3;
      }
      if ( a2 != -1744830446 )
      {
        goto LABEL_2;
      }
      *(_BYTE *)(a1 + 36) |= 4u;
LABEL_51:
      v7 = 1;
      goto LABEL_2;
    }
    if ( a4 >= 4 )
    {
      v16 = *(_WORD *)(a1 + 20);
      v17 = *(_BYTE *)(a1 + 29);
      if ( !a5 )
      {
        goto LABEL_24;
      }
      if ( a6 >= 4 )
      {
        *(_WORD *)a5 = v16;
        *(_BYTE *)(a5 + 2) = v17;
LABEL_24:
        v18 = *(_WORD *)a3;
        if ( *(_WORD *)a3 == 0xFFFF )
        {
          goto LABEL_28;
        }
        if ( !v18 )
        {
          v19 = 1000;
LABEL_27:
          *(_WORD *)a3 = v19;
          *(_WORD *)(a1 + 20) = v19;
LABEL_28:
          v20 = a3[2];
          if ( v20 != -1 )
          {
            if ( v20 )
            {
              if ( v20 == -2 )
              {
                a3[2] = 0;
                v20 = 0;
              }
            }
            else
            {
              a3[2] = 4;
              v20 = 4;
            }
            *(_BYTE *)(a1 + 29) = v20;
          }
          if ( v16 == *(_WORD *)a3 && v17 == a3[2] )
          {
            goto LABEL_2;
          }
          goto LABEL_51;
        }
        if ( (unsigned __int16)v18 > 0x12Cu )
        {
          v27 = 3000;
          if ( (unsigned __int16)v18 >= 0xBB8u )
          {
LABEL_56:
            v19 = v27;
            goto LABEL_27;
          }
        }
        else
        {
          v18 = 300;
        }
        v27 = v18;
        goto LABEL_56;
      }
    }
    return 3221225990LL;
  }
  switch ( a2 )
  {
    case 0x980000E6:
      if ( a4 < 4 )
      {
        return 3221225990LL;
      }
      v15 = *(_DWORD *)a3;
      v7 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
      if ( !*(_DWORD *)a3 )
      {
        *(_BYTE *)(a1 + 30) = 0;
        goto LABEL_2;
      }
      if ( v15 <= 0x40 && ((v15 - 1) & v15) == 0 )
      {
        *(_BYTE *)(a1 + 30) = v15;
        goto LABEL_2;
      }
      break;
    case 0x98000017:
      if ( !a4 )
      {
        return 3221225990LL;
      }
      v23 = *a3;
      if ( (unsigned __int8)*a3 < 2u )
      {
        v24 = *(_BYTE *)(a1 + 27);
        v25 = *(_BYTE *)(a1 + 36);
        if ( v23 )
        {
          *(_BYTE *)(a1 + 36) = v25 | 0x10;
          v26 = *a3;
          *(_BYTE *)(a1 + 27) = v26;
          v7 = v24 != v26;
          goto LABEL_2;
        }
        *(_BYTE *)(a1 + 36) = v25 & 0xEF;
        goto LABEL_51;
      }
      break;
    case 0x9800012C:
      if ( a4 >= 8 )
      {
        v21 = *(_DWORD *)a3;
        v10 = -1073741637;
        if ( v21 < 2 )
        {
          v42 = *(_BYTE *)(a1 + 35);
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v43 = (unsigned __int8)~v42 >> 7;
            v44 = v42 & 0x7F;
          }
          else
          {
            v43 = v42 >> 7;
            v44 = v42 | 0x80;
          }
          v10 = 0;
          *(_BYTE *)(a1 + 35) = v44;
          v7 = v43 ^ 1;
        }
        if ( *(_DWORD *)a3 == 2 || !*(_DWORD *)a3 )
        {
          v22 = *((_DWORD *)a3 + 1);
          if ( v22 < 0x6020000 )
          {
            v39 = *(_BYTE *)(a1 + 32);
            v40 = v39 & 0x18;
            if ( v22 < 0x6000000 )
            {
              v7 = !v40 || v40 == 16;
              v41 = v39 & 0xE7 | 8;
            }
            else
            {
              v7 = !v40 || v40 == 8;
              v41 = v39 & 0xE7 | 0x10;
            }
            *(_BYTE *)(a1 + 32) = v41;
          }
          else
          {
            *(_BYTE *)(a1 + 36) |= 8u;
          }
          goto LABEL_2;
        }
LABEL_77:
        if ( v10 >= 0 )
        {
LABEL_3:
          if ( a7 )
          {
            *a7 = v7;
          }
        }
        return (unsigned int)v10;
      }
      return 3221225990LL;
    case 0x98000016:
      if ( a4 < 4 )
      {
        return 3221225990LL;
      }
      v28 = *(_DWORD *)a3;
      if ( TcpipIsServerSKU )
      {
        if ( v28 < 0 )
        {
          return 3221225485LL;
        }
        v29 = *(_DWORD *)a3;
        if ( v28 > 254 )
        {
          return 3221225485LL;
        }
      }
      else
      {
        v29 = *(_DWORD *)a3;
        if ( v28 != 254 && (unsigned int)v28 > 1 )
        {
          return 3221225485LL;
        }
      }
      *(_BYTE *)(a1 + 26) = v29;
      v30 = TcpConvertCwndLevelToCwnd(v29);
      v10 = 0;
      *(_WORD *)(v31 + 22) = v30;
      v7 = v33 != v32;
      goto LABEL_3;
    case 0x98000018:
      if ( a4 < 4 )
      {
        return 3221225990LL;
      }
      v35 = *(unsigned __int8 *)(a1 + 36);
      v36 = v35 >> 5;
      if ( *(int *)a3 < 3 )
      {
        v37 = (32 * *(_DWORD *)a3) | v35 & 0x1F;
        *(_BYTE *)(a1 + 36) = v37;
        if ( (v37 & 0xE0u) < 0x40 )
        {
          v38 = *(_BYTE *)(a1 + 32);
          if ( (v38 & 7) == 0 )
          {
            *(_BYTE *)(a1 + 33) |= 6u;
            *(_BYTE *)(a1 + 38) |= 0x10u;
            *(_BYTE *)(a1 + 32) = v38 & 0xF8 | 4;
          }
        }
        v10 = 0;
        v7 = v37 >> 5 != v36;
        goto LABEL_3;
      }
      break;
    default:
      return (unsigned int)-1073741637;
  }
  return 3221225485LL;
}
