/*
 * XREFs of TcpGetSoLevelOption
 * Callers:
 *     TcpGetSockOptListener
 *     TcpGetSockOptTcb
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetSoLevelOption(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  __int64 result; // rax
  char v7; // al
  char v8; // al

  if ( a3 != 12292 )
  {
    if ( a3 > 0x2003 )
    {
      switch ( a3 )
      {
        case 0x3002u:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v7 = *(_BYTE *)(a1 + 34) >> 4;
          break;
        case 0x3003u:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v7 = *(_BYTE *)(a1 + 34) >> 5;
          break;
        case 0x3006u:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v7 = *(_BYTE *)(a1 + 36);
          break;
        case 0x3007u:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v7 = *(_BYTE *)(a1 + 37);
          break;
        case 0xFFFFFFFB:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v8 = *(_BYTE *)(a1 + 34) >> 7;
          goto LABEL_45;
        default:
          return 3221225659LL;
      }
    }
    else
    {
      switch ( a3 )
      {
        case 0x2003u:
          if ( a5 < 4 )
          {
            return 3221225990LL;
          }
          *a4 = -1;
          *a6 = 4LL;
          return 0LL;
        case 4u:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v7 = *(_BYTE *)(a1 + 34) >> 6;
          break;
        case 8u:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v7 = *(_BYTE *)(a1 + 34) >> 2;
          break;
        case 0x10u:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v7 = *(_BYTE *)(a1 + 35) >> 5;
          break;
        case 0x100u:
          if ( !a5 )
          {
            return 3221225990LL;
          }
          v7 = *(_BYTE *)(a1 + 34) >> 3;
          break;
        case 0x1002u:
          if ( a5 < 4 )
          {
            return 3221225990LL;
          }
          *a4 = *(_DWORD *)a1;
          *a6 = 4LL;
          return 0LL;
        default:
          return 3221225659LL;
      }
    }
    v8 = v7 & 1;
LABEL_45:
    *(_BYTE *)a4 = v8;
    *a6 = 1LL;
    return 0LL;
  }
  if ( a5 < 4 )
  {
    return 3221225990LL;
  }
  result = 0LL;
  if ( a2 )
  {
    *a4 = *a2;
  }
  else
  {
    *a4 = 0;
  }
  *a6 = 4LL;
  return result;
}
