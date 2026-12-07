/*
 * XREFs of CrmSrvActivityStop
 * Callers:
 *     CrmpInProcActivityStop
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmActivityCleanup
 *     CrmLogSrvActivityStopStop
 */

void __fastcall CrmSrvActivityStop(__int64 a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK *i; // rbx
  LARGE_INTEGER v5; // rdx
  LONGLONG v6; // rcx
  bool v7; // zf
  __int64 Ptr; // rcx
  int v9; // r9d
  signed __int64 v10; // rdi
  bool v11; // cc
  signed __int64 v12; // rdi
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+38h] [rbp-50h] BYREF
  UUID *v15; // [rsp+58h] [rbp-30h]
  __int64 v16; // [rsp+60h] [rbp-28h]

  if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 1) != 0 && (qword_1800E2300 & 1) == qword_1800E2300 )
  {
    v16 = 16LL;
    v15 = &Uuid;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800E22E8, byte_1800CCF58, 0LL, 0LL, 3u, &v14);
  }
  RtlAcquireSRWLockShared(a2);
  for ( i = (_RTL_SRWLOCK *)a2[7].Ptr; ; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    if ( i == &a2[7] )
    {
      CrmLogSrvActivityStopStop((__int64)a2, a1, 0LL, 3, -1LL, -1073741811);
      RtlReleaseSRWLockShared(a2);
      return;
    }
    if ( i[7].Ptr == (PVOID)a1 )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&i[2]) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockShared(a2);
  RtlAcquireSRWLockExclusive(i + 10);
  LODWORD(i[11].Ptr) = GetCurrentThreadId();
  InterruptTime.QuadPart = 0LL;
  if ( LODWORD(i[20].Ptr) )
  {
    RtlQueryUnbiasedInterruptTime(&InterruptTime);
    v5 = InterruptTime;
    v6 = InterruptTime.QuadPart - (unsigned __int64)i[24].Ptr;
    if ( HIDWORD(i[12].Ptr) == LODWORD(i[12].Ptr) )
    {
      i[25].Ptr = (char *)i[25].Ptr + v6;
    }
    else
    {
      i[26].Ptr = (char *)i[26].Ptr + v6;
    }
    i[24].Ptr = (PVOID)v5;
  }
  v7 = LODWORD(i[20].Ptr)-- == 1;
  Ptr = (__int64)i[27].Ptr;
  v9 = (int)i[23].Ptr;
  if ( v7 )
  {
    LODWORD(i[23].Ptr) = 3;
    i[27].Ptr = (PVOID)-1LL;
  }
  CrmLogSrvActivityStopStop((__int64)a2, a1, (__int64)i, v9, Ptr, 0);
  LODWORD(i[11].Ptr) = 0;
  RtlReleaseSRWLockExclusive(i + 10);
  if ( i )
  {
    v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)&i[2], 0xFFFFFFFFFFFFFFFFuLL);
    v11 = v10 <= 1;
    v12 = v10 - 1;
    if ( v11 )
    {
      if ( v12 )
      {
        __fastfail(0xEu);
      }
      CrmActivityCleanup((__int64)i);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
    }
  }
}
