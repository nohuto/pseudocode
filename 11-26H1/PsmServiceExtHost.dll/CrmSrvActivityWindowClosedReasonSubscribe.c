/*
 * XREFs of CrmSrvActivityWindowClosedReasonSubscribe
 * Callers:
 *     CrmpInProcActivityWindowClosedReasonSubscribe
 *     CrmRpcSrvActivityWindowClosedReasonSubscribe
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmActivityDereference
 *     CrmLogSrvActivityWindowClosedReasonSubscribeStart
 *     CrmLogSrvActivityWindowClosedReasonSubscribeStop
 *     CrmRegistrationFindActivity
 *     CrmRegistrationNotifyWindowClosedReasonChange
 *     RmpWnfCreateStateNameForClient
 */

__int64 __fastcall CrmSrvActivityWindowClosedReasonSubscribe(__int64 a1, __int64 a2, ULONGLONG *a3)
{
  int v6; // ebp
  _WNF_STATE_NAME *Activity; // rax
  WNF_STATE_NAME *v8; // rdi
  int StateNameForClient; // ebx
  _WNF_STATE_NAME *v11; // r14

  v6 = 1601;
  CrmLogSrvActivityWindowClosedReasonSubscribeStart();
  CempLockAcquireExclusive(a2);
  Activity = (_WNF_STATE_NAME *)CrmRegistrationFindActivity(a2, a1);
  v8 = Activity;
  if ( !Activity || (v6 = Activity[8].Data[0], v11 = Activity + 19, Activity[19].Data[0]) || Activity[19].Data[1] )
  {
    StateNameForClient = -1073741811;
  }
  else
  {
    StateNameForClient = RmpWnfCreateStateNameForClient((PSID)(a2 + 72), 0, 0, Activity + 19);
    if ( StateNameForClient >= 0 )
    {
      CrmRegistrationNotifyWindowClosedReasonChange(a2, v8);
      *a3 = v11->Value;
    }
  }
  *(_DWORD *)(a2 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( v8 )
  {
    CrmActivityDereference((volatile signed __int64 *)v8);
  }
  CrmLogSrvActivityWindowClosedReasonSubscribeStop(a2, v6, a1, StateNameForClient);
  return (unsigned int)StateNameForClient;
}
