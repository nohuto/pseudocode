/*
 * XREFs of TcpSetSoLevelOption
 * Callers:
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptListener
 *     TcpSetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(_BYTE *a1, unsigned int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  bool v5; // al
  _BYTE *v6; // r10
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // r9d
  char v11; // dl
  char v12; // r8
  int v13; // ecx
  bool v14; // zf
  char v15; // dl
  char v16; // r8
  char v17; // al
  char v18; // dl
  char v19; // al
  char v20; // dl
  char v21; // dl

  v5 = 0;
  v6 = a1;
  switch ( a2 )
  {
    case 8u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v11 = a1[34];
      v12 = *a3;
      v9 = 0;
      a1[34] = v11 & 0xFB | (v12 != 0 ? 4 : 0);
      LOBYTE(a1) = ~v11;
      LODWORD(a1) = (unsigned int)a1 >> 2;
      goto LABEL_13;
    case 0x1002u:
      if ( a4 >= 4 )
      {
        v7 = *(_DWORD *)a3;
        if ( *(_DWORD *)a3 > 0x3FFFFFFFu )
        {
          return (unsigned int)-1073741811;
        }
        if ( v7 )
        {
          v8 = *(_DWORD *)v6;
          v6[32] |= 0x80u;
          *(_DWORD *)v6 = v7;
          v5 = v8 != v7;
        }
        v9 = 0;
        goto LABEL_8;
      }
      return (unsigned int)-1073741306;
    case 4u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      if ( (a1[37] & 1) == 0 )
      {
        v16 = *a3;
        v17 = a1[34];
        LOBYTE(a2) = ~v17;
        v9 = 0;
        a1[34] = v17 & 0xBF | (v16 != 0 ? 0x40 : 0);
        v14 = ((a2 >> 6) & 1) == (v16 == 0);
        goto LABEL_15;
      }
      return (unsigned int)-1073741637;
    case 0x3003u:
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v18 = a1[34];
      v12 = *a3;
      a1[34] = v18 & 0xDF | (v12 != 0 ? 0x20 : 0);
      break;
    default:
      switch ( a2 )
      {
        case 0x100u:
          if ( !a4 )
          {
            return (unsigned int)-1073741306;
          }
          v15 = a1[34];
          v12 = *a3;
          v9 = 0;
          a1[34] = v15 & 0xF7 | (v12 != 0 ? 8 : 0);
          LOBYTE(a1) = ~v15;
          LODWORD(a1) = (unsigned int)a1 >> 3;
          goto LABEL_13;
        case 0xFFFFFFFB:
          if ( !a4 )
          {
            return (unsigned int)-1073741306;
          }
          v12 = *a3;
          v19 = a1[34];
          v9 = 0;
          a1[34] = v19 & 0x7F | (v12 != 0 ? 0x80 : 0);
          v13 = (unsigned __int8)~v19 >> 7;
          goto LABEL_14;
        case 0x3002u:
          if ( !a4 )
          {
            return (unsigned int)-1073741306;
          }
          v20 = a1[34];
          v12 = *a3;
          v9 = 0;
          a1[34] = v20 & 0xEF | (v12 != 0 ? 0x10 : 0);
          LOBYTE(a1) = ~v20;
          LODWORD(a1) = (unsigned int)a1 >> 4;
          goto LABEL_13;
      }
      if ( a2 != 16 )
      {
        if ( a2 == 12294 )
        {
          if ( !a4 )
          {
            return (unsigned int)-1073741306;
          }
          if ( (a1[37] & 1) == 0 )
          {
            v21 = a1[36];
            v12 = *a3;
            a1[36] = v21 & 0xFE | (v12 != 0);
            v9 = 0;
            LOBYTE(a1) = ~v21;
            goto LABEL_13;
          }
        }
        return (unsigned int)-1073741637;
      }
      if ( !a4 )
      {
        return (unsigned int)-1073741306;
      }
      v18 = a1[35];
      v12 = *a3;
      a1[35] = v18 & 0xDF | (v12 != 0 ? 0x20 : 0);
      break;
  }
  v9 = 0;
  LOBYTE(a1) = ~v18;
  LODWORD(a1) = (unsigned int)a1 >> 5;
LABEL_13:
  v13 = (unsigned __int8)a1 & 1;
LABEL_14:
  v14 = v13 == (v12 == 0);
LABEL_15:
  v5 = !v14;
LABEL_8:
  if ( a5 )
  {
    *a5 = v5;
  }
  return v9;
}
