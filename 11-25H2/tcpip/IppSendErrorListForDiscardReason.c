/*
 * XREFs of IppSendErrorListForDiscardReason @ 0x1400ED700
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFlushDropQueue @ 0x1400ED418 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1400ED53C (IppDiscardSendPackets.c)
 * Callees:
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 */

void __fastcall IppSendErrorListForDiscardReason(unsigned __int8 a1, int *a2, _QWORD *a3, int a4, int a5)
{
  unsigned __int8 v8; // r15
  char v9; // r14
  char v10; // r8
  char v11; // al
  int v12; // [rsp+20h] [rbp-38h]
  int v13; // [rsp+30h] [rbp-28h]

  if ( a4 == 4 )
  {
    v8 = 3;
    if ( a2 != &Ipv4Global )
      v8 = 1;
    v9 = (a2 != &Ipv4Global) + 3;
  }
  else
  {
    if ( a4 > 258 )
      return;
    if ( a4 == 258 )
    {
      v11 = 4;
      v8 = (a2 == &Ipv4Global) + 2;
      if ( a2 != &Ipv4Global )
        v11 = 0;
      v9 = v11;
    }
    else
    {
      switch ( a4 )
      {
        case 3:
          v8 = (a2 != &Ipv4Global) + 3;
          v9 = (a2 == &Ipv4Global) + 1;
          break;
        case 5:
          v8 = 12;
          if ( a2 != &Ipv4Global )
            v8 = 4;
          v9 = 0;
          break;
        case 7:
          v8 = 3;
          if ( a2 != &Ipv4Global )
            v8 = 1;
          v9 = 0;
          break;
        case 8:
          v8 = 3;
          if ( a2 != &Ipv4Global )
            v8 = 1;
          v9 = 0;
          if ( a2 != &Ipv4Global )
            v9 = 2;
          break;
        case 11:
        case 131:
          v8 = 3;
          v9 = 13;
          if ( a2 != &Ipv4Global )
          {
            v8 = 1;
            v9 = 1;
          }
          break;
        case 13:
          if ( a2 == &Ipv4Global )
            return;
          v8 = 4;
          v9 = 3;
          break;
        case 128:
          v8 = 11;
          if ( a2 != &Ipv4Global )
            v8 = 3;
          v9 = 0;
          break;
        case 129:
          v10 = 1;
          v8 = 3;
          if ( a2 != &Ipv4Global )
          {
            v8 = 1;
            v10 = 3;
          }
          v9 = v10;
          break;
        default:
          return;
      }
    }
  }
  while ( a3 )
  {
    LOBYTE(v13) = 0;
    LOBYTE(v12) = v9;
    IppSendError(a1, a2, a3, v8, v12, a5, v13);
    a3 = (_QWORD *)*a3;
  }
}
