/*
 * XREFs of IppTimerGetNextExpirationTick @ 0x140044C20
 * Callers:
 *     IppTimeout @ 0x1400448D0 (IppTimeout.c)
 * Callees:
 *     IppProtocolGetNextExpirationTick @ 0x140044050 (IppProtocolGetNextExpirationTick.c)
 */

__int64 __fastcall IppTimerGetNextExpirationTick(unsigned int a1, char a2)
{
  unsigned int v3; // ebx
  unsigned int NextExpirationTick; // eax
  unsigned int v6; // eax

  if ( a2 )
  {
    v3 = 0;
    NextExpirationTick = IppProtocolGetNextExpirationTick((__int64)&Ipv4Global, a1);
    if ( NextExpirationTick )
      v3 = NextExpirationTick;
    v6 = IppProtocolGetNextExpirationTick((__int64)&Ipv6Global, a1);
    if ( v6 && (!v3 || (int)(v6 - v3) < 0) )
      v3 = v6;
    if ( dword_14022E274 && (!v3 || (int)(dword_14022E274 - v3) < 0) )
      return (unsigned int)dword_14022E274;
  }
  else
  {
    v3 = a1 + 1;
    if ( a1 == -1 )
      return 1;
  }
  return v3;
}
