/*
 * XREFs of TcpValidateSynOptions @ 0x1400E8AE0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpSynTcbReceive @ 0x1401339C8 (TcpSynTcbReceive.c)
 *     TcpCreateSynTcb @ 0x140151100 (TcpCreateSynTcb.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall TcpValidateSynOptions(__int64 a1, _QWORD *a2)
{
  _BYTE *result; // rax
  unsigned __int64 v4; // r9
  signed __int64 v5; // rdx
  signed __int64 v6; // rdx

  result = (_BYTE *)(a1 + 20);
  v4 = a1 + 4 * (*(unsigned __int8 *)(a1 + 12) >> 4);
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  if ( a1 + 20 < v4 )
  {
    while ( *result == 1 )
    {
      ++result;
LABEL_4:
      if ( (unsigned __int64)result >= v4 )
        return result;
    }
    switch ( *result )
    {
      case 0:
        return result;
      case 2:
        if ( v4 - (unsigned __int64)result >= 4 && result[1] == 4 )
        {
          *a2 = result;
          result += 4;
          goto LABEL_4;
        }
        break;
      case 3:
        if ( v4 - (unsigned __int64)result >= 3 && result[1] == 3 )
        {
          a2[1] = result;
          result += 3;
          goto LABEL_4;
        }
        break;
      case 4:
        if ( v4 - (unsigned __int64)result >= 2 && result[1] == 2 )
        {
          a2[2] = result;
          result += 2;
          goto LABEL_4;
        }
        break;
      case 8:
        if ( v4 - (unsigned __int64)result >= 0xA && result[1] == 10 )
        {
          a2[3] = result;
          result += 10;
          goto LABEL_4;
        }
        break;
      case 0x22:
        if ( v4 - (unsigned __int64)result >= 2 )
        {
          v5 = (unsigned __int8)result[1];
          if ( v5 <= (__int64)(v4 - (_QWORD)result)
            && (unsigned __int8)(v5 - 2) <= 0x10u
            && ((_BYTE)v5 == 2 || (unsigned __int8)v5 >= 6u) )
          {
            a2[4] = result;
            result += v5;
            goto LABEL_4;
          }
        }
        break;
      default:
        if ( v4 - (unsigned __int64)result >= 2 )
        {
          v6 = (unsigned __int8)result[1];
          if ( (__int64)(v4 - (_QWORD)result) >= v6 && (unsigned __int8)v6 >= 2u )
          {
            result += v6;
            goto LABEL_4;
          }
        }
        break;
    }
  }
  return result;
}
