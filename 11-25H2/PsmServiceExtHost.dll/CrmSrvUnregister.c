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

int __fastcall CrmSrvUnregister(char *a1)
{
  bool v2; // zf
  int v3; // eax
  __int128 v4; // xmm1
  int v5; // esi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  volatile signed __int64 **i; // rdi
  void *v9; // rcx
  _OWORD v11[4]; // [rsp+20h] [rbp-68h] BYREF
  int v12; // [rsp+60h] [rbp-28h]

  memset_0(v11, 0, 0x44uLL);
  CrmLogSrvUnregisterStart();
  v2 = *((_QWORD *)a1 + 6) == -1LL;
  v3 = *((_DWORD *)a1 + 34);
  v4 = *(_OWORD *)(a1 + 88);
  v5 = *((_DWORD *)a1 + 6);
  v11[0] = *(_OWORD *)(a1 + 72);
  v6 = *(_OWORD *)(a1 + 104);
  v12 = v3;
  v11[1] = v4;
  v7 = *(_OWORD *)(a1 + 120);
  v11[2] = v6;
  v11[3] = v7;
  if ( !v2 )
  {
    CrmGlobalsRegistrationRemove((__int64)a1);
  }
  for ( i = (volatile signed __int64 **)(a1 + 56);
        *i != (volatile signed __int64 *)i;
        CrmRegistrationRemoveActivity((PRTL_SRWLOCK)a1, *i, 0) )
  {
    ;
  }
  v9 = (void *)*((_QWORD *)a1 + 18);
  if ( v9 )
  {
    HampFreeHeap(v9);
  }
  CrmLogRegistrationStop(*((_QWORD *)a1 + 2));
  HampFreeHeap(a1);
  return CrmLogSrvUnregisterStop(v5, v11);
}
