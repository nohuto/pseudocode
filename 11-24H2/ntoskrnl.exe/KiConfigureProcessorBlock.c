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

__int64 __fastcall KiConfigureProcessorBlock(struct _KPRCB *a1)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rsi
  unsigned int v2; // edi
  unsigned __int64 v3; // rax
  unsigned int v4; // edi
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // r15
  __int64 *v9; // rbx
  __int64 v10; // rbp
  unsigned int v11; // r10d
  unsigned int v12; // r8d
  __int64 v13; // r9

  SchedulerSubNode = a1->SchedulerSubNode;
  v2 = *((_DWORD *)KiGlobalState + a1->Number);
  LOBYTE(v3) = v2 & 0x3F;
  v4 = v2 >> 6;
  v5 = SchedulerSubNode->Affinity.Mask | (1LL << v3);
  _BitScanForward64(&v3, v5);
  SchedulerSubNode->Affinity.Mask = v5;
  SchedulerSubNode->ProcessSeed = v3;
  _BitScanReverse64(&v6, v5);
  SchedulerSubNode->Lowest = *((_DWORD *)qword_140F23818 + 64 * v4 + (unsigned int)v3);
  result = v5 - 1;
  SchedulerSubNode->Highest = *((_DWORD *)qword_140F23818 + 64 * v4 + (unsigned int)v6);
  if ( ((v5 - 1) & v5) == 0 )
  {
    v8 = SchedulerSubNode->Affinity.Reserved[0];
    v9 = KeNodeBlock;
    v10 = KeNodeBlock[v8];
    if ( (unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)(v10 + 16)) )
    {
      *(_BYTE *)(v10 + 12) = v4;
    }
    result = KeSetBitGroupMask((signed __int64 *)(v10 + 16), v4);
    v11 = (unsigned __int16)KeNumberNodes;
    v12 = 0;
    if ( KeNumberNodes )
    {
      v13 = 0LL;
      do
      {
        if ( v12 != (_DWORD)v8 )
        {
          result = KiGetSubNodeForGroup(*v9, v4);
          if ( result )
          {
            *(_QWORD *)(result + 144) |= 1LL << v8;
            result = SchedulerSubNode->SiblingMask | (1LL << v13);
            SchedulerSubNode->SiblingMask = result;
          }
        }
        ++v12;
        ++v13;
        ++v9;
      }
      while ( v12 < v11 );
    }
  }
  return result;
}
