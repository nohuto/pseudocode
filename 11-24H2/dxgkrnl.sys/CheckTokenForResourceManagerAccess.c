/*
 * XREFs of ?CheckTokenForResourceManagerAccess@@YA_NXZ
 * Callers:
 *     DxgkGetMemoryBudgetTarget
 *     DxgkGetProcessSchedulingPriorityBand
 *     DxgkGetYieldPercentage
 *     DxgkSetMemoryBudgetTarget
 *     DxgkSetProcessSchedulingPriorityBand
 *     DxgkSetYieldPercentage
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

bool CheckTokenForResourceManagerAccess(void)
{
  void *v0; // rdx
  BOOLEAN IsMember; // [rsp+30h] [rbp+8h] BYREF

  IsMember = 0;
  v0 = (void *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 38109);
  return v0 && RtlCheckTokenMembership(0LL, v0, &IsMember) >= 0 && IsMember != 0;
}
