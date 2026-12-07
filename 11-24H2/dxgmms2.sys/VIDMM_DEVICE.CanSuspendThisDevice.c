/*
 * XREFs of ?CanSuspendThisDevice@VIDMM_DEVICE@@QEAA_NPEBV1@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 * Callers:
 *     ?GetDeviceToSuspend@VIDMM_SEGMENT@@QEAAPEAVVIDMM_DEVICE@@PEBV2@W4VIDMM_SUSPEND_CANDIDATE_PASS@@W4VIDMM_BUDGET_PRIORITY_BAND@@PEAPEAV2@@Z
 *     VidMmDemoteAllocationsToFitGlobalAlloc
 * Callees:
 *     ?GetBudgetAndVisibilityState@VIDMM_DEVICE@@QEAAXPEA_NPEAW4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 */

bool __fastcall VIDMM_DEVICE::CanSuspendThisDevice(VIDMM_DEVICE *a1, VIDMM_DEVICE *a2, int a3, unsigned __int8 a4)
{
  bool result; // al
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF
  bool v8; // [rsp+38h] [rbp+10h] BYREF

  result = 0;
  if ( a1 != a2
    && *((_QWORD *)a1 + 3)
    && a1 != *(VIDMM_DEVICE **)(*(_QWORD *)a1 + 40392LL)
    && (a3 == 2 || !a2 || *((_QWORD *)a1 + 1) != *((_QWORD *)a2 + 1)) )
  {
    v8 = 0;
    v7 = 0;
    VIDMM_DEVICE::GetBudgetAndVisibilityState(a1, &v8, (enum VIDMM_BUDGET_PRIORITY_BAND *)&v7);
    if ( v7 >= a4 && (a3 || v8) )
    {
      return 1;
    }
  }
  return result;
}
