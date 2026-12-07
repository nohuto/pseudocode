/*
 * XREFs of KiConfigureProcessorBlock
 * Callers:
 *     KeStartAllProcessors
 *     KiInitializeDynamicProcessorDpc
 *     KiInitializeKernel
 * Callees:
 *     KeIsEmptyGroupMask
 *     KeSetBitGroupMask
 *     KiGetSubNodeForGroup
 */

__int64 __fastcall KiConfigureProcessorBlock(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  unsigned __int64 v3; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // r14
  __int64 v9; // rsi
  unsigned int i; // r8d
  __int64 SubNodeForGroup; // rax
  char v12; // r9

  v1 = *(_QWORD *)(a1 + 192);
  v2 = *((_DWORD *)KiGlobalState + *(unsigned int *)(a1 + 36));
  LOBYTE(v3) = v2 & 0x3F;
  v4 = v2 >> 6;
  v5 = *(_QWORD *)(v1 + 128) | (1LL << v3);
  _BitScanForward64(&v3, v5);
  *(_QWORD *)(v1 + 128) = v5;
  *(_BYTE *)(v1 + 124) = v3;
  _BitScanReverse64(&v6, v5);
  *(_DWORD *)(v1 + 176) = *((_DWORD *)qword_140F23608 + 64 * v4 + (unsigned int)v3);
  result = v5 - 1;
  *(_DWORD *)(v1 + 180) = *((_DWORD *)qword_140F23608 + 64 * v4 + (unsigned int)v6);
  if ( ((v5 - 1) & v5) == 0 )
  {
    v8 = *(unsigned __int16 *)(v1 + 138);
    v9 = *((_QWORD *)&KeNodeBlock + v8);
    if ( (unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)(v9 + 16)) )
    {
      *(_BYTE *)(v9 + 12) = v4;
    }
    result = KeSetBitGroupMask((signed __int64 *)(v9 + 16), v4);
    for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
    {
      if ( i != (_DWORD)v8 )
      {
        SubNodeForGroup = KiGetSubNodeForGroup(*((_QWORD *)&KeNodeBlock + i), v4);
        if ( SubNodeForGroup )
        {
          *(_QWORD *)(SubNodeForGroup + 144) |= 1LL << v8;
          *(_QWORD *)(v1 + 144) |= 1LL << v12;
        }
      }
      result = (unsigned __int16)KeNumberNodes;
    }
  }
  return result;
}
