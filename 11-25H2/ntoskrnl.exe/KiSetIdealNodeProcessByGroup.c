/*
 * XREFs of KiSetIdealNodeProcessByGroup
 * Callers:
 *     KeInitializeProcess
 *     KeSetAffinityProcess
 *     KiExtendProcessAffinity
 * Callees:
 *     ?KiSelectIdealProcessorForProcess@@YAGPEAU_KSCHEDULER_SUBNODE@@PEAU_GROUP_AFFINITY@@@Z
 *     KeSelectNodeForAffinity
 */

__int64 __fastcall KiSetIdealNodeProcessByGroup(struct _KPROCESS *a1, _WORD *a2, unsigned __int16 a3)
{
  _KAFFINITY_EX *Affinity; // r11
  __int64 v5; // rdi
  unsigned __int64 v6; // r11
  struct _KSCHEDULER_SUBNODE *v7; // rcx
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *IdealProcessorAssignmentBlock; // rbx
  __int64 result; // rax
  struct _GROUP_AFFINITY v10; // [rsp+20h] [rbp-18h] BYREF

  Affinity = a1->Affinity;
  v10 = 0LL;
  v10.Group = a3;
  v5 = a3;
  if ( a3 >= Affinity->Count )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = Affinity->Bitmap[a3];
  }
  v10.Mask = v6;
  if ( !a2 )
  {
    a2 = (_WORD *)KeSelectNodeForAffinity(&v10);
  }
  v7 = *(struct _KSCHEDULER_SUBNODE **)&a2[4 * v5 + 16];
  IdealProcessorAssignmentBlock = a1->IdealProcessorAssignmentBlock;
  IdealProcessorAssignmentBlock->IdealNode[v5] = *a2;
  v10.Mask = v6 & v7->Affinity.Mask;
  result = KiSelectIdealProcessorForProcess(v7, &v10);
  IdealProcessorAssignmentBlock->IdealProcessor[v5] = result;
  IdealProcessorAssignmentBlock->ThreadSeed[v5] = result;
  return result;
}
