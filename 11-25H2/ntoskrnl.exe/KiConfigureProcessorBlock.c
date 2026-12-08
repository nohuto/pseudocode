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
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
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

  SchedulerSubNode = a1->SchedulerSubNode;
  v2 = *((_DWORD *)KiGlobalState + a1->Number);
  LOBYTE(v3) = v2 & 0x3F;
  v4 = v2 >> 6;
  v5 = SchedulerSubNode->Affinity.Mask | (1LL << v3);
  _BitScanForward64(&v3, v5);
  SchedulerSubNode->Affinity.Mask = v5;
  SchedulerSubNode->ProcessSeed = v3;
  _BitScanReverse64(&v6, v5);
  SchedulerSubNode->Lowest = *((_DWORD *)qword_140F23608 + 64 * v4 + (unsigned int)v3);
  result = v5 - 1;
  SchedulerSubNode->Highest = *((_DWORD *)qword_140F23608 + 64 * v4 + (unsigned int)v6);
  if ( ((v5 - 1) & v5) == 0 )
  {
    v8 = SchedulerSubNode->Affinity.Reserved[0];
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
          SchedulerSubNode->SiblingMask |= 1LL << v12;
        }
      }
      result = (unsigned __int16)KeNumberNodes;
    }
  }
  return result;
}
