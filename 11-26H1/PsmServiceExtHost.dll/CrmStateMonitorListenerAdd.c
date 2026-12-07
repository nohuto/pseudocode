/*
 * XREFs of CrmStateMonitorListenerAdd
 * Callers:
 *     CrmRegisterToStateMonitor
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CrmStateMonitorListenerAdd(_RTL_SRWLOCK *a1, __int64 a2, int a3)
{
  unsigned int **Ptr; // rdx
  unsigned int *v7; // rax
  __int64 v8; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-68h] BYREF
  UUID *v10; // [rsp+60h] [rbp-48h]
  __int64 v11; // [rsp+68h] [rbp-40h]
  __int64 *v12; // [rsp+70h] [rbp-38h]
  __int64 v13; // [rsp+78h] [rbp-30h]

  RtlAcquireSRWLockExclusive(a1 + 1);
  LODWORD(a1[2].Ptr) = GetCurrentThreadId();
  Ptr = (unsigned int **)a1[4].Ptr;
  v7 = (unsigned int *)(a2 + 8);
  if ( *Ptr != (unsigned int *)&a1[3] )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v7 = a1 + 3;
  *(_QWORD *)(a2 + 16) = Ptr;
  *Ptr = v7;
  a1[4].Ptr = v7;
  if ( a3 == 1 )
  {
    dword_1800E4868 = 0;
    RtlReleaseSRWLockExclusive(&CrmGlobals);
  }
  else if ( a3 == 2 )
  {
    RtlReleaseSRWLockShared(&CrmGlobals);
  }
  (*(void (__fastcall **)(__int64, _QWORD, PVOID))a2)(a2, LODWORD(a1->Ptr), a1[5].Ptr);
  LODWORD(a1[2].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 1);
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 8) != 0 && (qword_1800E2300 & 8) == qword_1800E2300 )
  {
    v11 = 16LL;
    v10 = &Uuid;
    LODWORD(v8) = a1->Ptr;
    v13 = 4LL;
    v12 = &v8;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CD50C, 0LL, 0LL, 4u, &v9, v8);
  }
}
