/*
 * XREFs of TcpSetTcpLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(__int64 a1, int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  bool v5; // bl
  char v7; // dl
  char v8; // r8
  unsigned int v9; // esi
  bool v10; // zf
  unsigned int v12; // eax
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // ecx
  char v19; // al
  int v20; // ecx
  int v21; // eax
  char v22; // r8
  char v23; // dl
  int v24; // ecx
  char v25; // r8
  char v26; // al
  char v27; // r8
  char v28; // al
  char v29; // r8
  char v30; // al
  char v31; // r8
  unsigned int v32; // eax
  unsigned int v33; // ecx
  char v34; // dl
  char v35; // al
  int v36; // r8d
  int v37; // ecx
  char v38; // al

  v5 = 0;
  if ( a2 == 1 )
  {
    if ( !a4 )
    {
      return 3221225990LL;
    }
    v7 = *(_BYTE *)(a1 + 33);
    v8 = *a3;
    v9 = 0;
    *(_BYTE *)(a1 + 33) = v7 & 0xDF | (v8 != 0 ? 0x20 : 0);
    v10 = (((unsigned __int8)~v7 >> 5) & 1) == (v8 == 0);
  }
  else
  {
    switch ( a2 )
    {
      case 2:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v35 = *a3;
        v36 = (*(_BYTE *)(a1 + 34) & 1) == 0;
        v37 = v35 == 0;
        v5 = v36 != v37;
        v38 = *(_BYTE *)(a1 + 34) & 0xFE | (v35 != 0);
        *(_BYTE *)(a1 + 34) = v38;
        if ( v36 != v37 && (v38 & 1) != 0 )
        {
          *(_BYTE *)(a1 + 33) |= 0x80u;
          *(_BYTE *)(a1 + 32) |= 0x20u;
        }
        v9 = 0;
        goto LABEL_5;
      case 3:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v12 = *(_DWORD *)a3;
        if ( !*(_DWORD *)a3 )
        {
          return 3221225485LL;
        }
        if ( v12 > 0x418937 )
        {
          v13 = -1;
        }
        else
        {
          v13 = 1000 * v12;
        }
        v14 = *(_DWORD *)(a1 + 4);
        *(_BYTE *)(a1 + 32) |= 0x40u;
        v9 = 0;
        v10 = v14 == v13;
        *(_DWORD *)(a1 + 4) = v13;
        break;
      case 5:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v20 = -1;
        if ( *(_DWORD *)a3 != -1 )
        {
          v20 = 1000 * *(_DWORD *)a3;
        }
        v21 = *(_DWORD *)(a1 + 12);
        v9 = 0;
        *(_DWORD *)(a1 + 12) = v20;
        v10 = v21 == v20;
        break;
      case 6:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v25 = *a3;
        v26 = *(_BYTE *)(a1 + 33);
        *(_BYTE *)(a1 + 32) |= 0x20u;
        v9 = 0;
        *(_BYTE *)(a1 + 33) = v26 & 0x7F | (v25 != 0 ? 0x80 : 0);
        v10 = (unsigned __int8)~v26 >> 7 == (v25 == 0);
        break;
      case 7:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v27 = *a3;
        v9 = 0;
        v28 = *(_BYTE *)(a1 + 33);
        *(_BYTE *)(a1 + 33) = v28 & 0xBF | (v27 != 0 ? 0x40 : 0);
        v10 = (((unsigned __int8)~v28 >> 6) & 1) == (v27 == 0);
        break;
      case 9:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v29 = *a3;
        v9 = 0;
        v30 = *(_BYTE *)(a1 + 35);
        *(_BYTE *)(a1 + 35) = v30 & 0xF7 | (v29 != 0 ? 8 : 0);
        v10 = (((unsigned __int8)~v30 >> 3) & 1) == (v29 == 0);
        break;
      case 10:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v31 = *a3;
        v9 = 0;
        v32 = (unsigned __int8)~*(_BYTE *)(a1 + 33);
        *(_BYTE *)(a1 + 33) = *(_BYTE *)(a1 + 33) & 0xFB | (v31 != 0 ? 4 : 0) | 2;
        v10 = ((v32 >> 2) & 1) == (v31 == 0);
        break;
      case 12:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v33 = *(_DWORD *)a3;
        if ( *(_DWORD *)a3 > 6u )
        {
          return (unsigned int)-1073741585;
        }
        v34 = *(_BYTE *)(a1 + 32);
        if ( (v34 & 7) != (_BYTE)v33 )
        {
          v5 = 1;
          *(_BYTE *)(a1 + 32) = v34 ^ (v33 ^ v34) & 7;
          if ( (v33 & 7) == 4 )
          {
            *(_BYTE *)(a1 + 33) |= 6u;
            *(_BYTE *)(a1 + 38) |= 0x10u;
          }
        }
LABEL_31:
        v9 = 0;
        goto LABEL_5;
      case 13:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v22 = *a3;
        v23 = *(_BYTE *)(a1 + 35);
        *(_BYTE *)(a1 + 35) = v23 & 0xEF | (v22 != 0 ? 0x10 : 0);
        goto LABEL_29;
      case 14:
        v9 = 0;
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v24 = -1;
        if ( *(_DWORD *)a3 == -1 )
        {
          goto LABEL_53;
        }
        if ( *(_DWORD *)a3 < 0x14u )
        {
          return 3221225485LL;
        }
        v24 = *(_DWORD *)a3;
LABEL_53:
        v10 = *(_DWORD *)(a1 + 12) == v24;
        *(_DWORD *)(a1 + 12) = v24;
        break;
      case 15:
        if ( !a4 )
        {
          return 3221225990LL;
        }
        v22 = *a3;
        v23 = *(_BYTE *)(a1 + 37);
        *(_BYTE *)(a1 + 37) = v23 & 0xEF | (v22 != 0 ? 0x10 : 0);
LABEL_29:
        v9 = 0;
        v10 = (((unsigned __int8)~v23 >> 4) & 1) == (v22 == 0);
        break;
      case 16:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v18 = *(_DWORD *)a3;
        if ( *(_DWORD *)a3 > 0xFFu )
        {
          return 3221225485LL;
        }
        v19 = *(_BYTE *)(a1 + 31);
        *(_BYTE *)(a1 + 32) |= 0x40u;
        v9 = 0;
        v10 = v19 == (char)v18;
        *(_BYTE *)(a1 + 31) = v18;
        break;
      case 17:
        if ( a4 < 4 )
        {
          return 3221225990LL;
        }
        v15 = *(_DWORD *)a3;
        if ( !*(_DWORD *)a3 )
        {
          return 3221225485LL;
        }
        v16 = -1;
        if ( v15 <= 0x418937 )
        {
          v16 = 1000 * v15;
        }
        v17 = *(_DWORD *)(a1 + 8);
        *(_BYTE *)(a1 + 32) |= 0x40u;
        v9 = 0;
        v10 = v17 == v16;
        *(_DWORD *)(a1 + 8) = v16;
        break;
      case 18:
        goto LABEL_31;
      default:
        return (unsigned int)-1073741637;
    }
  }
  v5 = !v10;
LABEL_5:
  if ( a5 )
  {
    *a5 = v5;
  }
  return v9;
}
