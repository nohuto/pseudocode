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
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  PVOID *p_Ptr; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  int v17; // [rsp+7Ch] [rbp+23h]
  __int64 *v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh]
  int v20; // [rsp+8Ch] [rbp+33h]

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
  if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 2) != 0 && (qword_1800E8300 & 2) == qword_1800E8300 )
  {
    v14 = 0;
    v17 = 0;
    v20 = 0;
    v12 = &Uuid;
    Ptr = SRWLock[2].Ptr;
    p_Ptr = &Ptr;
    LODWORD(v9) = *((_DWORD *)a2 + 17);
    v18 = &v9;
    v13 = 16;
    v16 = 8;
    v19 = 4;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E82E8, byte_1800D2B54, 0LL, 0LL, 5u, &v11, v9, Ptr);
  }
  return CrmActivityDereference(a2);
}
