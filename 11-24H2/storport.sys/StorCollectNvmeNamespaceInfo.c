/*
 * XREFs of StorCollectNvmeNamespaceInfo
 * Callers:
 *     StorCollectPagingDeviceInfo
 * Callees:
 *     memset_0
 *     StorCopyWideToNarrow
 */

char __fastcall StorCollectNvmeNamespaceInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r11
  char result; // al

  memset_0((void *)a2, 0, 0x76uLL);
  StorCopyWideToNarrow((_BYTE *)a2, *(_WORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 1016LL));
  *(_OWORD *)(a2 + 33) = *(_OWORD *)(v4 + 800);
  *(_OWORD *)(a2 + 49) = *(_OWORD *)(v4 + 816);
  *(_QWORD *)(a2 + 65) = *(_QWORD *)(v4 + 832);
  *(_BYTE *)(a2 + 73) = *(_BYTE *)(v4 + 840);
  *(_BYTE *)(a2 + 97) = 0;
  *(_QWORD *)(a2 + 98) = *(_QWORD *)(v4 + 841);
  *(_BYTE *)(a2 + 106) = *(_BYTE *)(v4 + 849);
  *(_BYTE *)(a2 + 114) = 0;
  *(_WORD *)(a2 + 115) = *(_WORD *)(a1 + 272);
  result = *(_BYTE *)(a2 + 117);
  *(_BYTE *)(a2 + 117) = result ^ (result ^ (*(_BYTE *)(a1 + 112) >> 6)) & 1 | 2;
  return result;
}
