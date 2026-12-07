/*
 * XREFs of KiAllocateProcessorNumber
 * Callers:
 *     KiAllocateProcessorStateInitializationParameters
 *     KiConfigureInitialNodes
 * Callees:
 *     KiAdjustGroupConfiguration
 *     KiAllocateSchedulerSubNode
 *     KiCommitGroupSubNodeAssignments
 *     KiUncommitGroupSubNodeAssignments
 */

__int64 __fastcall KiAllocateProcessorNumber(unsigned int a1, __int64 a2)
{
  int v3; // ebx
  unsigned __int16 v4; // si
  __int64 v5; // rdi
  unsigned __int16 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rdx
  _WORD *SchedulerSubNode; // rax
  unsigned int v10; // r10d
  __int64 *v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  int v15; // [rsp+50h] [rbp+8h]

  v3 = 0;
  v4 = -1;
  v5 = 0LL;
  v6 = 0;
  v7 = *((_QWORD *)&KeNodeBlock + a1);
  while ( v6 < (unsigned __int16)KiSubNodeCount )
  {
    v8 = KiSubNodeConfigBlock + 24LL * v6;
    if ( *(unsigned __int16 *)(v8 + 2) == a1
      && (unsigned int)__popcnt(*(_QWORD *)(v8 + 16)) < *(unsigned __int8 *)(v8 + 4) )
    {
      v5 = KiSubNodeConfigBlock + 24LL * v6;
      v4 = v6;
      break;
    }
    ++v6;
  }
  if ( (*(_BYTE *)(v5 + 5) & 2) == 0 )
  {
    KiAdjustGroupConfiguration(v5);
    if ( (*(_BYTE *)(v5 + 5) & 2) == 0 )
    {
      KiCommitGroupSubNodeAssignments(*(_WORD *)(v5 + 6));
      v3 = 1;
    }
  }
  if ( *(_QWORD *)(*(_QWORD *)&KiSubNodes + 8LL * v4) )
  {
    goto LABEL_15;
  }
  SchedulerSubNode = KiAllocateSchedulerSubNode((_WORD *)v5);
  if ( SchedulerSubNode )
  {
    *(_QWORD *)(*(_QWORD *)&KiSubNodes + 8LL * v4) = SchedulerSubNode;
    *(_QWORD *)(v7 + 8LL * *(unsigned __int16 *)(v5 + 6) + 32) = SchedulerSubNode;
LABEL_15:
    v10 = 0;
    v11 = &KiGroupBlock[4 * *(unsigned __int16 *)(v5 + 6)];
    LOWORD(v15) = *(_WORD *)(v5 + 6);
    v12 = *v11 + 1;
    _BitScanReverse64(&v13, v12);
    *v11 |= v12;
    HIWORD(v15) = (unsigned __int8)v13;
    *(_DWORD *)a2 = v15;
    *(_QWORD *)(v5 + 16) |= 1LL << *(_BYTE *)(a2 + 2);
    return v10;
  }
  v10 = -1073741670;
  if ( v3 )
  {
    KiUncommitGroupSubNodeAssignments(*(_WORD *)(v5 + 6));
  }
  return v10;
}
