/*
 * XREFs of CrmSrvActivityWindowClosedReasonUnsubscribe
 * Callers:
 *     CrmpInProcActivityWindowClosedReasonUnsubscribe
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmActivityDereference
 *     CrmLogSrvActivityWindowClosedReasonUnsubscribeStart
 *     CrmLogSrvActivityWindowClosedReasonUnsubscribeStop
 *     CrmRegistrationFindActivity
 */

int __fastcall CrmSrvActivityWindowClosedReasonUnsubscribe(__int64 a1, __int64 a2)
{
  int v4; // ebp
  const WNF_STATE_NAME *Activity; // rax
  volatile signed __int64 *v6; // rbx
  const WNF_STATE_NAME *v7; // rdi
  int v8; // edi

  v4 = 1601;
  CrmLogSrvActivityWindowClosedReasonUnsubscribeStart();
  CempLockAcquireExclusive(a2);
  Activity = (const WNF_STATE_NAME *)CrmRegistrationFindActivity(a2, a1);
  v6 = (volatile signed __int64 *)Activity;
  if ( Activity && ((v4 = Activity[8].Data[0], v7 = Activity + 19, Activity[19].Data[0]) || Activity[19].Data[1]) )
  {
    NtDeleteWnfStateName(Activity + 19);
    v7->Value = 0LL;
    v8 = 0;
  }
  else
  {
    v8 = -1073741811;
  }
  *(_DWORD *)(a2 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2);
  if ( v6 )
  {
    CrmActivityDereference(v6);
  }
  return CrmLogSrvActivityWindowClosedReasonUnsubscribeStop(a2, v4, a1, v8);
}
