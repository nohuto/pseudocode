/*
 * XREFs of PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x1400782D4
 * Callers:
 *     PciFpbArbMempFixResourceRequirement @ 0x140077F14 (PciFpbArbMempFixResourceRequirement.c)
 * Callees:
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1400111D4 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

NTSTATUS __fastcall PciFpbAlignMemoryIoResourceDescriptorByGranularity(__int64 a1, struct _IO_RESOURCE_DESCRIPTOR *a2)
{
  char v2; // al
  __int16 v5; // r8
  int v6; // edx
  ULONGLONG v7; // r9
  ULONGLONG MaximumAddress; // r10
  __int64 v9; // r11
  ULONGLONG Alignment; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2->Type - 3;
  Alignment = 0LL;
  if ( (v2 & 0xFB) != 0 )
    return -1073741811;
  RtlIoDecodeMemIoResource(a2, &Alignment, 0LL, 0LL);
  v5 = a2->Flags & 4;
  v6 = HIBYTE(*(_DWORD *)(a1 + 48));
  if ( !v5 )
    LOBYTE(v6) = BYTE2(*(_DWORD *)(a1 + 48));
  v7 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment((unsigned int)(v5 != 0) + 2, v6 & 0xF, 0LL);
  if ( v7 < Alignment )
    v7 = Alignment;
  return RtlIoEncodeMemIoResource(a2, a2->Type, ~(v7 - 1) & (v7 + v9 - 1), v7, 0LL, MaximumAddress);
}
