/*
 * XREFs of TriggerHdrSdrCompensationPolicyChangedWnf
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 TriggerHdrSdrCompensationPolicyChangedWnf()
{
  NTSTATUS updated; // eax
  __int64 v1; // rdi
  SID ExplicitScope; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId();
  updated = ZwUpdateWnfStateData(&WNF_DX_HDR_BRIGHTNESS_POLICY_CHANGED, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  v1 = updated;
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, updated);
    WdLogGlobalForLineNumber = 5069;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to trigger WNF_DX_HDR_BRIGHTNESS_POLICY_CHANGED, Status = 0x%I64x",
      v1,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v1;
}
