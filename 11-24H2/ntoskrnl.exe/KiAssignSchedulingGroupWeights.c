/*
 * XREFs of ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 * Callers:
 *     KeInsertSchedulingGroup
 *     KeRemoveSchedulingGroup
 *     KeSetSchedulingGroupWeights
 *     KeUpdateGroupSchedulingConstants
 * Callees:
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 */

void __fastcall KiAssignSchedulingGroupWeights(int a1, unsigned __int8 a2, struct _KSCHEDULING_GROUP *a3)
{
  _LIST_ENTRY *p_ChildList; // rsi
  struct _LIST_ENTRY *Flink; // rbx
  struct _KSCHEDULING_GROUP *p_Blink; // rcx
  unsigned int ChildMinRate; // edi

  if ( a1 )
  {
    if ( a3 )
    {
      ChildMinRate = a3->ChildMinRate;
LABEL_5:
      p_ChildList = &a3->ChildList;
      Flink = a3->ChildList.Flink;
      goto LABEL_6;
    }
    ChildMinRate = KiGroupSchedulingMinimumRate;
  }
  else
  {
    if ( a3 )
    {
      if ( !a3->ChildTotalWeight )
      {
        return;
      }
      ChildMinRate = a3->ChildMinWeight;
    }
    else
    {
      if ( !KiGroupSchedulingTotalWeight )
      {
        return;
      }
      ChildMinRate = KiGroupSchedulingMinimumWeight;
    }
    if ( a3 )
    {
      goto LABEL_5;
    }
  }
  Flink = KiSchedulingGroupList.Flink;
  p_ChildList = &KiSchedulingGroupList;
  do
  {
LABEL_6:
    p_Blink = (struct _KSCHEDULING_GROUP *)&Flink[-4].Blink;
    if ( (HIDWORD(Flink[-4].Blink) & 1) == a1 )
    {
      p_Blink->RelativeWeight = (p_Blink->Policy.Weight << 7) / ChildMinRate;
      if ( !a1 )
      {
        KiUpdateCpuTargetByWeight(p_Blink, a2);
      }
    }
    Flink = Flink->Flink;
  }
  while ( Flink != p_ChildList );
}
