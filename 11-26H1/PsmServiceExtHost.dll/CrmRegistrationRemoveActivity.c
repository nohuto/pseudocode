/*
 * XREFs of CrmRegistrationRemoveActivity
 * Callers:
 *     CrmRegistrationCleanup
 *     CrmSrvUnregister
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockAcquireExclusive
 *     CrmActivityDereference
 */

char __fastcall CrmRegistrationRemoveActivity(PRTL_SRWLOCK SRWLock, volatile signed __int64 *a2, int a3)
{
  volatile signed __int64 v6; // rax
  volatile signed __int64 **v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-29h] BYREF
  PVOID Ptr; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-19h] BYREF
  UUID *v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  PVOID *p_Ptr; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  __int64 *v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]

  if ( !a3 )
  {
    CempLockAcquireExclusive((__int64)SRWLock);
  }
  v6 = *a2;
  if ( *(volatile signed __int64 **)(*a2 + 8) != a2 || (v7 = (volatile signed __int64 **)*((_QWORD *)a2 + 1), *v7 != a2) )
  {
    __fastfail(3u);
  }
  *v7 = (volatile signed __int64 *)v6;
  *(_QWORD *)(v6 + 8) = v7;
  if ( !a3 )
  {
    LODWORD(SRWLock[1].Ptr) = 0;
    RtlReleaseSRWLockExclusive(SRWLock);
  }
  *((_QWORD *)a2 + 1) = a2;
  *a2 = (volatile signed __int64)a2;
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 2) != 0 && (qword_1800E2300 & 2) == qword_1800E2300 )
  {
    v13 = 16LL;
    v12 = &Uuid;
    Ptr = SRWLock[2].Ptr;
    v15 = 8LL;
    p_Ptr = &Ptr;
    LODWORD(v9) = *((_DWORD *)a2 + 17);
    v16 = &v9;
    v17 = 4LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CD864, 0LL, 0LL, 5u, &v11, v9, Ptr);
  }
  return CrmActivityDereference(a2);
}
