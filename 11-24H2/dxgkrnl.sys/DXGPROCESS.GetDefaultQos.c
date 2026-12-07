/*
 * XREFs of ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 * Callers:
 *     ?GetProcessSchedulingPriorityBand@DXGPROCESS@@QEAA?AW4_D3DKMT_SCHEDULING_PRIORITYBAND@@XZ
 *     ?GetVidSchCompanionContext@DXGCONTEXT@@QEAAPEAU_VIDSCH_CONTEXT@@XZ
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?SetSchedulingPriority@DXGCONTEXT@@QEAAXH_N0@Z
 *     NtDxgkGetContextQos
 * Callees:
 *     <none>
 */

__int64 __fastcall DXGPROCESS::GetDefaultQos(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
  {
    return *(unsigned int *)(v1 + 140);
  }
  else
  {
    return 1LL;
  }
}
