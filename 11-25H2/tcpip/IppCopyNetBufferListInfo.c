/*
 * XREFs of IppCopyNetBufferListInfo @ 0x1400CE408
 * Callers:
 *     IppEnsureContiguousHeaders @ 0x140003300 (IppEnsureContiguousHeaders.c)
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 *     IppCreateClonePacketForRaw @ 0x14001E510 (IppCreateClonePacketForRaw.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppForwardPacketsPostInspection @ 0x140052500 (IppForwardPacketsPostInspection.c)
 *     IppStrongCopyPacket @ 0x1400CE318 (IppStrongCopyPacket.c)
 *     IppTransformIPsecPacket @ 0x14017B140 (IppTransformIPsecPacket.c)
 *     IppStrongPendPacket @ 0x14017DF58 (IppStrongPendPacket.c)
 *     IppBatchSendPacket @ 0x140180030 (IppBatchSendPacket.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193400 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall IppCopyNetBufferListInfo(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 v5; // rcx
  int v6; // ecx
  unsigned int v7; // eax
  int v8; // edx
  unsigned int result; // eax

  v3 = (_QWORD *)(a1 + 144);
  v4 = 2LL;
  v5 = a2 - a1;
  do
  {
    *v3 = *(_QWORD *)((char *)v3 + v5);
    ++v3;
    --v4;
  }
  while ( v4 );
  v6 = *(_DWORD *)(a1 + 136);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 240);
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a2 + 232);
  v7 = v6 | *(_DWORD *)(a2 + 136) & 0xFFF00003;
  v8 = v7 | 0x20000000;
  result = v7 & 0xDFFFFFFF;
  if ( (v6 & 0x20000000) == 0 )
    v8 = result;
  *(_DWORD *)(a1 + 136) = v8;
  return result;
}
