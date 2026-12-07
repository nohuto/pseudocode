/*
 * XREFs of CrmRegistrationCreateActivity
 * Callers:
 *     CrmRegistrationStartWithActivity
 *     CrmRpcSrvActivityAllocate
 *     CrmSrvActivityAllocate
 * Callees:
 *     __security_check_cookie
 *     CrmActivityDereference
 *     CrmActivityStart
 *     memset_0
 */

__int64 __fastcall CrmRegistrationCreateActivity(PRTL_SRWLOCK SRWLock, unsigned int a2, __int64 a3, __int64 *a4)
{
  PVOID Heap; // rax
  __int64 v9; // rdi
  int v10; // ebx
  int v11; // ebx
  PRTL_SRWLOCK *Ptr; // rdx
  _DWORD v14[2]; // [rsp+30h] [rbp-69h] BYREF
  PVOID v15; // [rsp+38h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-49h] BYREF
  void *v18; // [rsp+60h] [rbp-39h]
  int v19; // [rsp+68h] [rbp-31h]
  int v20; // [rsp+6Ch] [rbp-2Dh]
  UUID *v21; // [rsp+70h] [rbp-29h]
  __int64 v22; // [rsp+78h] [rbp-21h]
  PVOID *v23; // [rsp+80h] [rbp-19h]
  __int64 v24; // [rsp+88h] [rbp-11h]
  _DWORD *v25; // [rsp+90h] [rbp-9h]
  __int64 v26; // [rsp+98h] [rbp-1h]

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x178uLL);
  v9 = (__int64)Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x178uLL);
    *(_QWORD *)(v9 + 40) = -1LL;
    *(_OWORD *)(v9 + 80) = 0LL;
    RtlInitializeSRWLock((PRTL_SRWLOCK)(v9 + 80));
    *(_DWORD *)(v9 + 88) = 0;
    *(_QWORD *)(v9 + 16) = 1LL;
    *(_QWORD *)(v9 + 48) = SRWLock;
    *(_DWORD *)(v9 + 124) = 4;
    *(_QWORD *)(v9 + 168) = -1LL;
    *(_QWORD *)(v9 + 176) = -1LL;
    *(_DWORD *)(v9 + 184) = 3;
    *(_QWORD *)(v9 + 216) = -1LL;
    *(_QWORD *)(v9 + 248) = -1LL;
    *(_QWORD *)(v9 + 272) = -1LL;
    *(_QWORD *)(v9 + 256) = -1LL;
    *(_QWORD *)(v9 + 280) = -1LL;
    *(_QWORD *)(v9 + 264) = -1LL;
    *(_QWORD *)(v9 + 288) = -1LL;
    v10 = CrmActivityStart(v9, (__int64)SRWLock, a2, a3, &SRWLock[9]);
    if ( v10 < 0 )
    {
      CrmActivityDereference((volatile signed __int64 *)v9);
    }
    else
    {
      if ( a4 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v9 + 16)) <= 1 )
        {
          __fastfail(0xEu);
        }
        *a4 = v9;
      }
      v11 = *(_DWORD *)(v9 + 68);
      RtlAcquireSRWLockExclusive(SRWLock);
      LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
      Ptr = (PRTL_SRWLOCK *)SRWLock[8].Ptr;
      if ( *Ptr != &SRWLock[7] )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v9 = SRWLock + 7;
      *(_QWORD *)(v9 + 8) = Ptr;
      *Ptr = (PRTL_SRWLOCK)v9;
      SRWLock[8].Ptr = (PVOID)v9;
      LODWORD(SRWLock[1].Ptr) = 0;
      RtlReleaseSRWLockExclusive(SRWLock);
      if ( (unsigned int)dword_1800E82E8 > 5 && (qword_1800E82F8 & 2) != 0 && (qword_1800E8300 & 2) == qword_1800E8300 )
      {
        v22 = 16LL;
        v21 = &Uuid;
        v15 = SRWLock[2].Ptr;
        v24 = 8LL;
        v23 = &v15;
        v14[0] = v11;
        v25 = v14;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)off_1800E82F0;
        v26 = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 2LL;
        UserData.Size = *(unsigned __int16 *)off_1800E82F0;
        v18 = &unk_1800D2BB1;
        UserData.Reserved = 2;
        v19 = 67;
        v20 = 1;
        v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(qword_1800E8308, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
      }
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v10;
}
