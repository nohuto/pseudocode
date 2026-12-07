/*
 * XREFs of IN6_SET_ISATAP_IDENTIFIER
 * Callers:
 *     FltpSetIdentifier
 * Callees:
 *     Ipv4AddressType
 */

void IN6_SET_ISATAP_IDENTIFIER(IN6_ADDR *Ipv6Address, const IN_ADDR *Ipv4Address)
{
  USHORT v4; // ax

  if ( Ipv4AddressType(&Ipv4Address->S_un.S_un_b.s_b1) != NlatUnicast
    || Ipv4Address->S_un.S_un_b.s_b1 == 127
    || (unsigned __int16)Ipv4Address->S_un.S_addr == 65193
    || (unsigned __int8)Ipv4Address->S_un.S_addr == 10
    || (Ipv4Address->S_un.S_addr & 0xF0FF) == 0x10AC
    || (unsigned __int16)Ipv4Address->S_un.S_addr == 43200 )
  {
    v4 = 0;
  }
  else
  {
    v4 = 2;
  }
  Ipv6Address->u.Word[4] = v4;
  Ipv6Address->u.Word[5] = -418;
  *(IN_ADDR *)&Ipv6Address->u.Word[6] = *Ipv4Address;
}
