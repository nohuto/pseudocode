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
  bool v2; // zf
  int Ptr; // eax
  __int128 v4; // xmm1
  int v5; // esi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  volatile signed __int64 **i; // rdi
  PVOID v9; // rcx
  _OWORD v11[4]; // [rsp+20h] [rbp-68h] BYREF
  int v12; // [rsp+60h] [rbp-28h]

  memset_0(v11, 0, 0x44uLL);
  CrmLogSrvUnregisterStart();
  v2 = SRWLock[6].Ptr == (PVOID)-1LL;
  Ptr = (int)SRWLock[17].Ptr;
  v4 = *(_OWORD *)&SRWLock[11].Ptr;
  v5 = (int)SRWLock[3].Ptr;
  v11[0] = *(_OWORD *)&SRWLock[9].Ptr;
  v6 = *(_OWORD *)&SRWLock[13].Ptr;
  v12 = Ptr;
  v11[1] = v4;
  v7 = *(_OWORD *)&SRWLock[15].Ptr;
  v11[2] = v6;
  v11[3] = v7;
  if ( !v2 )
  {
    CrmGlobalsRegistrationRemove((__int64)SRWLock);
  }
  for ( i = (volatile signed __int64 **)&SRWLock[7];
        *i != (volatile signed __int64 *)i;
        CrmRegistrationRemoveActivity(SRWLock, *i, 0) )
  {
    ;
  }
  v9 = SRWLock[18].Ptr;
  if ( v9 )
  {
    HampFreeHeap(v9);
  }
  CrmLogRegistrationStop((__int64)SRWLock[2].Ptr);
  HampFreeHeap(SRWLock);
  return CrmLogSrvUnregisterStop(v5, v11);
}
