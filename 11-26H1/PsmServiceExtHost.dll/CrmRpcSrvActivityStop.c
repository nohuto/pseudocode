/*
 * XREFs of CrmRpcSrvActivityStop
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmLogSrvActivityStopStop
 */

__int64 __fastcall CrmRpcSrvActivityStop(__int64 a1, _RTL_SRWLOCK *a2)
{
  int v2; // r13d
  __int64 Ptr; // r15
  int v6; // ebx
  int v7; // r14d
  __int64 v8; // rsi
  _RTL_SRWLOCK *i; // rdi
  LARGE_INTEGER v10; // rdx
  LONGLONG v11; // rcx
  bool v12; // zf
  int v13; // eax
  signed __int64 v14; // rax
  bool v15; // cc
  signed __int64 v16; // rax
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+38h] [rbp-70h] BYREF
  UUID *v20; // [rsp+58h] [rbp-50h]
  __int64 v21; // [rsp+60h] [rbp-48h]

  v2 = 0;
  Ptr = -1LL;
  v6 = 3;
  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 1) != 0 && (qword_1800E2300 & 1) == qword_1800E2300 )
  {
    v21 = 16LL;
    v20 = &Uuid;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CCF58, 0LL, 0LL, 3u, &v19);
  }
  v7 = 1;
  RtlAcquireSRWLockShared(a2);
  v8 = 0LL;
  for ( i = (_RTL_SRWLOCK *)a2[7].Ptr; ; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    if ( i == &a2[7] )
    {
      v13 = -1073741811;
      goto LABEL_15;
    }
    if ( i[7].Ptr == (PVOID)a1 )
    {
      break;
    }
  }
  v8 = (__int64)i;
  v2 = 1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)&i[2]) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockShared(a2);
  v7 = 0;
  RtlAcquireSRWLockExclusive(i + 10);
  LODWORD(i[11].Ptr) = GetCurrentThreadId();
  InterruptTime.QuadPart = 0LL;
  if ( LODWORD(i[20].Ptr) )
  {
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v10 = InterruptTime;
    v11 = InterruptTime.QuadPart - (unsigned __int64)i[24].Ptr;
    if ( HIDWORD(i[12].Ptr) == LODWORD(i[12].Ptr) )
    {
      i[25].Ptr = (char *)i[25].Ptr + v11;
    }
    else
    {
      i[26].Ptr = (char *)i[26].Ptr + v11;
    }
    i[24].Ptr = (PVOID)v10;
  }
  v12 = LODWORD(i[20].Ptr)-- == 1;
  Ptr = (__int64)i[27].Ptr;
  v6 = (int)i[23].Ptr;
  if ( v12 )
  {
    LODWORD(i[23].Ptr) = 3;
    i[27].Ptr = (PVOID)-1LL;
  }
  v13 = 0;
LABEL_15:
  CrmLogSrvActivityStopStop((__int64)a2, a1, v8, v6, Ptr, v13);
  if ( v2 )
  {
    *(_DWORD *)(v8 + 88) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v8 + 80));
  }
  if ( v7 )
  {
    RtlReleaseSRWLockShared(a2);
  }
  if ( v8 )
  {
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 16), 0xFFFFFFFFFFFFFFFFuLL);
    v15 = v14 <= 1;
    v16 = v14 - 1;
    if ( v15 )
    {
      if ( v16 )
      {
        __fastfail(0xEu);
      }
      CrmActivityCleanup(v8);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v8);
    }
  }
  return 0LL;
}
