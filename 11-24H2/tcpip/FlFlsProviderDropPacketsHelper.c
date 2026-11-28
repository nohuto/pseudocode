/*
 * XREFs of FlFlsProviderDropPacketsHelper @ 0x1401A0EE8
 * Callers:
 *     FlFlsProviderDropPackets @ 0x1401A0E80 (FlFlsProviderDropPackets.c)
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x14003B938 (PktMonClientNblDrop.c)
 *     McTemplateK0qqzqqqq_EtwWriteTransfer @ 0x1401A2C90 (McTemplateK0qqzqqqq_EtwWriteTransfer.c)
 */

void __fastcall FlFlsProviderDropPacketsHelper(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // rbx
  int v7; // r10d
  char v8; // dl
  int v9; // r9d
  int v10; // edi
  __int64 i; // rax

  v5 = *(_QWORD *)(a2 + 8);
  v7 = (*(unsigned __int8 *)(a2 + 16) >> 2) & 1;
  v8 = a4 & 1;
  v9 = a4 & 2;
  v10 = 0;
  for ( i = a3; i; i = *(_QWORD *)i )
  {
    *(_DWORD *)(i + 140) = v9 != 0 ? 0xC0000022 : 0;
    ++v10;
  }
  if ( v8 )
  {
    *(_DWORD *)(a2 + 424) += v10;
    if ( (byte_1402339D0 & 0x20) != 0 )
      McTemplateK0qqzqqqq_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(v5 + 72) + 32LL),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v5 + 72) + 32LL) + 92LL),
        a1 + 20,
        v7,
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 72) + 32LL) + 92LL),
        a1 + 20,
        *(_DWORD *)(v5 + 104),
        *(_DWORD *)(v5 + 96),
        *(_DWORD *)(v5 + 100),
        v10);
  }
  else
  {
    *(_DWORD *)(a2 + 420) += v10;
    if ( byte_1402339C6 < 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_FRAMING_PACKET_DROPS,
        a1,
        v7,
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 72) + 32LL) + 92LL),
        *(_DWORD *)(v5 + 96),
        v10,
        16,
        *(_DWORD *)(v5 + 100));
    if ( byte_14022EC10 && (*(_DWORD *)(v5 + 208) & 2) != 0 )
      PktMonClientNblDrop(
        v5 + 152,
        a3,
        (*(_BYTE *)(a2 + 16) & 8) != 0 ? 7 : 1,
        0LL,
        v10 == 1,
        2 - ((*(_BYTE *)(a2 + 16) & 4) != 0),
        615,
        -536854517);
  }
}
