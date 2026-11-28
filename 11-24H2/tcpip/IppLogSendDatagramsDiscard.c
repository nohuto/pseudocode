/*
 * XREFs of IppLogSendDatagramsDiscard @ 0x1400D0198
 * Callers:
 *     IppSendDatagramsCommon @ 0x140090000 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     IpProtoToPktMonPacketType @ 0x1400D02B0 (IpProtoToPktMonPacketType.c)
 *     IppLogPacketDiscard @ 0x1400D02E0 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppLogSendDatagramsDiscard(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int PacketCount; // eax
  __int64 v14; // r11
  __int64 v15; // r9
  int v16; // r10d
  __int64 v18; // r9

  v6 = 0LL;
  v7 = 0LL;
  if ( a2[18] )
  {
    v6 = a2[18];
    v10 = a2 + 4;
  }
  else
  {
    v10 = a2 + 4;
    v11 = a2[4];
    if ( v11 )
      v6 = *(_QWORD *)(v11 + 16);
  }
  if ( a3 && (v12 = *(_QWORD *)(a3 + 208)) != 0 || (v12 = *v10) != 0 )
  {
    v7 = **(_QWORD **)(*(_QWORD *)v12 + 16LL);
  }
  else
  {
    v18 = a2[14];
    if ( v18 )
      v7 = **(_QWORD **)(v18 + 16);
  }
  IpProtoToPktMonPacketType(*(unsigned int *)(a3 + 32));
  PacketCount = IppGetPacketCount(a4);
  return IppLogPacketDiscard(
           *(unsigned __int16 *)(a1 + 28),
           *(unsigned __int16 *)(v14 + 56),
           v7,
           v6,
           a5,
           PacketCount,
           0,
           a4,
           v15,
           v16,
           a6);
}
