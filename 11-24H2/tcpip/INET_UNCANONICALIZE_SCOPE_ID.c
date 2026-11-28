/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID @ 0x140054A80
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140054D70 (Ipv6AddressScope.c)
 */

__int64 __fastcall INET_UNCANONICALIZE_SCOPE_ID(__int16 a1, int *a2, _DWORD *a3)
{
  int v5; // ecx
  int v6; // edx
  __int64 result; // rax
  int v8; // edx

  if ( a1 != 23 )
  {
    v5 = *a2;
    if ( *a2 != -1 )
    {
      if ( (v5 & 0xF0) == 0xE0 )
      {
        if ( (v5 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v5 == 0xFFEF )
          {
            v6 = 4;
          }
          else
          {
            v6 = 14;
            if ( (_BYTE)v5 == 0xEF )
              v6 = 5;
          }
          goto LABEL_7;
        }
      }
      else if ( (_BYTE)v5 != 127 && (_WORD)v5 != 0xFEA9 )
      {
        v6 = 14;
        goto LABEL_7;
      }
    }
    v6 = 2;
LABEL_7:
    if ( v6 == 14 || (_BYTE)v5 == 127 )
      *a3 = 0;
    result = (unsigned int)*a3;
    if ( *a3 >> 28 == v6 )
    {
      result &= 0xFFFFFFFu;
      *a3 = result;
    }
    return result;
  }
  v8 = Ipv6AddressScope(a2, a2);
  if ( !*(_WORD *)a2
    && !*((_WORD *)a2 + 1)
    && !*((_WORD *)a2 + 2)
    && !*((_WORD *)a2 + 3)
    && !*((_WORD *)a2 + 4)
    && !*((_WORD *)a2 + 5)
    && !*((_WORD *)a2 + 6)
    && *((_WORD *)a2 + 7) == 256
    || v8 == 14 )
  {
    *a3 = 0;
  }
  result = *a3 >> 28;
  if ( (_DWORD)result == v8 )
    *a3 &= 0xFFFFFFFu;
  return result;
}
