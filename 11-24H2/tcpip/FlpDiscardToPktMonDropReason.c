/*
 * XREFs of FlpDiscardToPktMonDropReason @ 0x14003BA50
 * Callers:
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     Fl48pReceiveArpPackets @ 0x14003B050 (Fl48pReceiveArpPackets.c)
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpParsePacket @ 0x14003B480 (FlpParsePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpDiscardToPktMonDropReason(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx

  if ( a1 <= 8 )
  {
    if ( a1 == 8 )
      return 607LL;
    v1 = a1 - 1;
    if ( !v1 )
      return 601LL;
    v2 = v1 - 1;
    if ( !v2 )
      return 602LL;
    v3 = v2 - 1;
    if ( !v3 )
      return 603LL;
    v4 = v3 - 1;
    if ( !v4 )
      return 604LL;
    v5 = v4 - 1;
    if ( !v5 )
      return 605LL;
    v6 = v5 - 1;
    if ( !v6 )
      return 606LL;
    if ( v6 == 1 )
      return 3LL;
    return 0LL;
  }
  v8 = a1 - 9;
  if ( !v8 )
    return 608LL;
  v9 = v8 - 1;
  if ( !v9 )
    return 609LL;
  v10 = v9 - 1;
  if ( !v10 )
    return 610LL;
  v11 = v10 - 1;
  if ( !v11 )
    return 611LL;
  v12 = v11 - 1;
  if ( !v12 )
    return 612LL;
  v13 = v12 - 1;
  if ( !v13 )
    return 613LL;
  if ( v13 != 1 )
    return 0LL;
  return 614LL;
}
