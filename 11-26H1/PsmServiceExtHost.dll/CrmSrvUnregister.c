/*
 * XREFs of CrmSrvUnregister
 * Callers:
 *     CRM_REGISTRATION_CONTEXT_HANDLE_TYPE_rundown
 *     CrmGlobalsCleanupCrmRegistrations
 *     CrmRpcSrvUnregister
 * Callees:
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     __security_check_cookie
 *     CrmGlobalsRegistrationRemove
 *     CrmLogRegistrationStop
 *     CrmLogSrvUnregisterStart
 *     CrmLogSrvUnregisterStop
 *     CrmRegistrationRemoveActivity
 *     memset_0
 */

int __fastcall CrmSrvUnregister(PRTL_SRWLOCK SRWLock)
{
  __int64 v2; // rdx
  bool v3; // zf
  int Ptr; // eax
  __int128 v5; // xmm1
  int v6; // esi
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  volatile signed __int64 **i; // rdi
  PVOID v10; // rcx
  _OWORD v12[4]; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+60h] [rbp-28h]

  memset_0(v12, 0, 0x44uLL);
  CrmLogSrvUnregisterStart();
  v3 = SRWLock[6].Ptr == (PVOID)-1LL;
  Ptr = (int)SRWLock[17].Ptr;
  v5 = *(_OWORD *)&SRWLock[11].Ptr;
  v6 = (int)SRWLock[3].Ptr;
  v12[0] = *(_OWORD *)&SRWLock[9].Ptr;
  v7 = *(_OWORD *)&SRWLock[13].Ptr;
  v13 = Ptr;
  v12[1] = v5;
  v8 = *(_OWORD *)&SRWLock[15].Ptr;
  v12[2] = v7;
  v12[3] = v8;
  if ( !v3 )
  {
    CrmGlobalsRegistrationRemove((__int64)SRWLock, v2);
  }
  for ( i = (volatile signed __int64 **)&SRWLock[7];
        *i != (volatile signed __int64 *)i;
        CrmRegistrationRemoveActivity(SRWLock, *i, 0) )
  {
    ;
  }
  v10 = SRWLock[18].Ptr;
  if ( v10 )
  {
    HampFreeHeap(v10);
  }
  CrmLogRegistrationStop((__int64)SRWLock[2].Ptr);
  HampFreeHeap(SRWLock);
  return CrmLogSrvUnregisterStop(v6, v12);
}
