/*
 * XREFs of PfTStart
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     ObCloseHandle
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     PfFbBufferListAllocate
 *     PfFbBufferListUpdateMax
 *     PfpCreateEventInternal
 *     PfpPartitionToParent
 *     PfpTraceLogPfPartitionId
 *     PfTAccessTracingStart
 *     PfTAllocateBuffers
 *     PfTCleanup
 *     PfTInitialize
 *     PsCreateSystemThreadEx
 *     PsEnumProcesses
 */

__int64 __fastcall PfTStart(__int64 a1, int a2, KPROCESSOR_MODE a3, HANDLE *a4)
{
  int SystemThread; // esi
  __int64 v9; // rax
  HANDLE v10; // rcx
  void *v11; // r10
  _SLIST_ENTRY *v12; // rcx
  _SLIST_ENTRY *v13; // rcx
  __int64 v14; // r8
  signed __int32 v16[8]; // [rsp+0h] [rbp-A9h] BYREF
  int v17; // [rsp+50h] [rbp-59h] BYREF
  HANDLE v18; // [rsp+58h] [rbp-51h] BYREF
  PVOID Object; // [rsp+60h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21[2]; // [rsp+70h] [rbp-39h] BYREF
  int *v22; // [rsp+90h] [rbp-19h]
  __int64 v23; // [rsp+98h] [rbp-11h]
  PVOID *p_Object; // [rsp+A0h] [rbp-9h]
  __int64 v25; // [rsp+A8h] [rbp-1h]
  HANDLE *v26; // [rsp+B0h] [rbp+7h]
  __int64 v27; // [rsp+B8h] [rbp+Fh]

  Handle = 0LL;
  if ( (unsigned int)dword_140E074D8 > 4 && tlgKeywordOn((__int64)&dword_140E074D8, 2LL) )
  {
    v17 = PfpTraceLogPfPartitionId((__int64 *)a1);
    v23 = 4LL;
    v22 = &v17;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E074D8, (unsigned __int8 *)qword_140048A68, 0LL, 0LL, 3u, v21);
  }
  v18 = 0LL;
  if ( (a2 & 1) != 0 && (xmmword_140E67064 & 1) == 0 )
  {
    a2 &= ~1u;
  }
  if ( (a2 & 2) != 0 && (xmmword_140E67064 & 1) == 0 && dword_140E67080[0] != 1 && dword_140E67084 != 1 )
  {
    a2 &= ~2u;
  }
  if ( (a2 & 1) != 0 )
  {
    SystemThread = PfTAllocateBuffers(a1 + 88, 0x8000u, 8u, 0x424C6650u);
    if ( SystemThread < 0 )
    {
      goto LABEL_22;
    }
    SystemThread = PfTAllocateBuffers(a1 + 128, 0x14028u, 2u, 0x54456650u);
    if ( SystemThread < 0 )
    {
      goto LABEL_22;
    }
    v9 = PfpPartitionToParent(a1);
    SystemThread = PsCreateSystemThreadEx(
                     (__int64)&Handle,
                     0x1FFFFF,
                     0LL,
                     *(_QWORD *)(v9 + 128),
                     0LL,
                     (__int64)PfTLoggingWorker,
                     a1,
                     0LL,
                     0LL);
    if ( SystemThread < 0 )
    {
      goto LABEL_22;
    }
    Object = 0LL;
    ObReferenceObjectByHandle(Handle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
    v10 = Handle;
    *(_QWORD *)(a1 + 168) = Object;
    ObCloseHandle(v10, 0);
  }
  if ( (a2 & 3) != 0
    && !*(_QWORD *)(a1 + 680)
    && (SystemThread = PfpCreateEventInternal(0LL, SynchronizationEvent, 0x200u, (PVOID *)(a1 + 680)), SystemThread < 0)
    || (v11 = *(void **)(a1 + 680)) != 0LL
    && (SystemThread = ObOpenObjectByPointer(
                         v11,
                         a3 == 0 ? 0x200 : 0,
                         0LL,
                         0x120001u,
                         (POBJECT_TYPE)ExEventObjectType,
                         a3,
                         &v18),
        SystemThread < 0) )
  {
LABEL_22:
    PfTCleanup(a1, 0);
    PfTInitialize(a1, 1);
    if ( v18 )
    {
      ObCloseHandle(v18, a3);
    }
    goto LABEL_36;
  }
  if ( (a2 & 1) != 0 )
  {
    PfFbBufferListUpdateMax(a1 + 416, 0x100000);
    PfFbBufferListAllocate(v12, ((_DWORD)KeNumberProcessors_0 + 2) << 12, 2 * KeNumberProcessors_0 + 4);
  }
  if ( (a2 & 2) != 0 )
  {
    PfFbBufferListUpdateMax(a1 + 288, 0x1000000);
    PfFbBufferListAllocate(v13, ((_DWORD)KeNumberProcessors_0 + 7) << 15, 2 * KeNumberProcessors_0 + 14);
  }
  ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 624));
  if ( (a2 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 604) = HIDWORD(xmmword_140E67064);
    if ( *(_DWORD *)(a1 + 600) < HIDWORD(xmmword_140E67064) )
    {
      PfTAccessTracingStart(a1, 2);
    }
  }
  if ( (a2 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 612) = DWORD2(xmmword_140E67064);
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 624));
  *(_DWORD *)(a1 + 72) |= a2;
  if ( (a2 & 1) != 0 )
  {
    _InterlockedOr(v16, 0);
    PsEnumProcesses((__int64 (__fastcall *)(_QWORD *, __int64))PfCalculateProcessHash, 0LL);
    PfTAccessTracingStart(a1, 1);
  }
  SystemThread = 0;
  *a4 = v18;
LABEL_36:
  if ( (unsigned int)dword_140E074D8 > 4 && tlgKeywordOn((__int64)&dword_140E074D8, 2LL) )
  {
    v17 = PfpTraceLogPfPartitionId((__int64 *)a1);
    v23 = v14;
    v22 = &v17;
    v25 = v14;
    p_Object = &Object;
    v27 = v14;
    v26 = &v18;
    LODWORD(Object) = a2;
    LODWORD(v18) = SystemThread;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E074D8, (unsigned __int8 *)&word_140048A8E, 0LL, 0LL, 5u, v21);
  }
  return (unsigned int)SystemThread;
}
