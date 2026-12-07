/*
 * XREFs of NtQueryMultipleValueKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpBounceContextCleanup
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpCaptureKeyValueArray
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmQueryMultipleValueKey
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ProbeForWrite
 *     RtlRaiseStatus
 */

NTSTATUS NtQueryMultipleValueKey(
        HANDLE KeyHandle,
        PKEY_VALUE_ENTRY ValueEntries,
        ULONG EntryCount,
        PVOID ValueBuffer,
        PULONG BufferLength,
        PULONG RequiredBufferLength)
{
  __int64 v6; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  int PreviousMode; // r15d
  NTSTATUS v14; // edi
  __int64 v15; // rdi
  PULONG v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v18; // eax
  __int64 i; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // [rsp+40h] [rbp-218h]
  char v25; // [rsp+41h] [rbp-217h]
  ULONG Length; // [rsp+44h] [rbp-214h] BYREF
  char Length_4; // [rsp+48h] [rbp-210h]
  ULONG v28; // [rsp+50h] [rbp-208h]
  __int128 Object; // [rsp+58h] [rbp-200h] BYREF
  unsigned int v30[2]; // [rsp+68h] [rbp-1F0h] BYREF
  volatile void *Address; // [rsp+70h] [rbp-1E8h]
  PVOID v32; // [rsp+78h] [rbp-1E0h] BYREF
  _QWORD v33[4]; // [rsp+80h] [rbp-1D8h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-1B8h]
  PPRIVILEGE_SET v35; // [rsp+A8h] [rbp-1B0h] BYREF
  PPRIVILEGE_SET v36; // [rsp+B0h] [rbp-1A8h] BYREF
  int v37; // [rsp+B8h] [rbp-1A0h]
  __int128 v38; // [rsp+C0h] [rbp-198h] BYREF
  unsigned __int64 *v39; // [rsp+D0h] [rbp-188h]
  __int64 v40; // [rsp+D8h] [rbp-180h]
  __int128 v41; // [rsp+E0h] [rbp-178h]
  __int64 v42; // [rsp+F0h] [rbp-168h]
  _KAFFINITY_EX v43; // [rsp+F8h] [rbp-160h] BYREF

  Address = ValueBuffer;
  v6 = EntryCount;
  v33[2] = ValueEntries;
  v28 = EntryCount;
  v33[3] = BufferLength;
  memset(&v43, 0, 24);
  Length = 0;
  v30[0] = 0;
  v37 = 0;
  memset_0(&v43.StaticBitmap[22], 0, 0x58uLL);
  memset(&v43.StaticBitmap[12], 0, 80);
  v34 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v43.StaticBitmap[12], 0x20000u);
  }
  v24 = 0;
  v25 = 0;
  Object = 0uLL;
  memset_0(&v43.StaticBitmap[2], 0, 0x48uLL);
  v33[1] = v33;
  v33[0] = v33;
  CmpInitializeThreadInfo(&v43);
  v32 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  Length_4 = CmpAcquireShutdownRundown(v10, v9, v11);
  if ( !Length_4 )
  {
    v14 = STATUS_TOO_LATE;
    goto LABEL_30;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v14 = CmObReferenceObjectByHandle(KeyHandle, 1u, v12, PreviousMode, (PVOID *)&Object, 0LL);
  if ( v14 >= 0 )
  {
    if ( CmpTraceRoutine && (_QWORD)Object )
    {
      v34 = *(_QWORD *)(Object + 8);
    }
    if ( (_BYTE)PreviousMode == 1 )
    {
      v15 = 0x7FFFFFFF0000LL;
      v16 = (PULONG)0x7FFFFFFF0000LL;
      if ( (unsigned __int64)BufferLength < 0x7FFFFFFF0000LL )
      {
        v16 = BufferLength;
      }
      Length = *v16;
      if ( (unsigned int)v6 > 0x10000 )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      ProbeForWrite(ValueEntries, 24 * v6, 4u);
      if ( RequiredBufferLength )
      {
        if ( (unsigned __int64)RequiredBufferLength < 0x7FFFFFFF0000LL )
        {
          v15 = (__int64)RequiredBufferLength;
        }
        *(_DWORD *)v15 = *(_DWORD *)v15;
      }
      ProbeForWrite(Address, Length, 4u);
    }
    else
    {
      Length = *BufferLength;
    }
    v14 = CmpCaptureKeyValueArray(
            (__int64)ValueEntries,
            v6,
            PreviousMode,
            (struct _PRIVILEGE_SET **)&Object + 1,
            &v35,
            &v36);
    if ( v14 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v25 = 1;
      if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
      {
LABEL_22:
        v14 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, PreviousMode, 1, &v32);
        if ( v14 >= 0 )
        {
          v14 = CmpBounceContextStart(
                  (__int64)&v43.StaticBitmap[22],
                  (unsigned __int64)Address,
                  Length,
                  PreviousMode,
                  4);
          if ( v14 >= 0 )
          {
            CmpAttachToRegistryProcess((PRKAPC_STATE)&v43.StaticBitmap[16]);
            v14 = CmQueryMultipleValueKey(
                    Object,
                    (__int64)v32,
                    *((__int64 *)&Object + 1),
                    v6,
                    v43.StaticBitmap[23],
                    &Length,
                    v30);
            CmpDetachFromRegistryProcess((__int64)&v43.StaticBitmap[16]);
            if ( RequiredBufferLength )
            {
              *RequiredBufferLength = v30[0];
            }
            if ( ((int)(v14 + 0x80000000) < 0 || v14 == STATUS_BUFFER_OVERFLOW)
              && v43.StaticBitmap[22] != v43.StaticBitmap[23] )
            {
              memmove((void *)v43.StaticBitmap[22], (const void *)v43.StaticBitmap[23], Length);
            }
          }
        }
        goto LABEL_30;
      }
      *(_OWORD *)&v43.StaticBitmap[2] = Object;
      LODWORD(v43.StaticBitmap[4]) = v6;
      v43.StaticBitmap[5] = (unsigned __int64)Address;
      v43.StaticBitmap[6] = (unsigned __int64)&Length;
      v43.StaticBitmap[7] = (unsigned __int64)RequiredBufferLength;
      v18 = CmpCallCallBacksEx(9, (__int128 *)&v43.StaticBitmap[2], 0LL, 1, 24, Object, (__int64)v33);
      if ( v18 >= 0 )
      {
        v24 = 1;
        goto LABEL_22;
      }
      v14 = 0;
      if ( v18 != -1073740541 )
      {
        v14 = v18;
      }
    }
  }
LABEL_30:
  if ( v32 )
  {
    ObfDereferenceObject(v32);
  }
  if ( v24 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v33[0] != v33 )
  {
    v41 = 0LL;
    v42 = 0LL;
    *(_QWORD *)&v38 = Object;
    *((_QWORD *)&v38 + 1) = (unsigned int)v14;
    v40 = (unsigned int)v14;
    v39 = &v43.StaticBitmap[2];
    CmpCallCallBacksEx(24, &v38, 0LL, 0, 24, Object, (__int64)v33);
    v14 = v40;
  }
  if ( *((_QWORD *)&Object + 1) )
  {
    *BufferLength = Length;
    if ( ((v14 + 0x80000000) & 0x80000000) != 0 || v14 == STATUS_BUFFER_OVERFLOW )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v30[1] = i;
        if ( (unsigned int)i >= (unsigned int)v6 )
        {
          break;
        }
        v21 = i;
        v22 = *((_QWORD *)&Object + 1);
        ValueEntries[v21].DataLength = *(_DWORD *)(*((_QWORD *)&Object + 1) + 24 * i + 8);
        ValueEntries[v21].DataOffset = *(_DWORD *)(v22 + 24 * i + 12);
        ValueEntries[v21].Type = *(_DWORD *)(v22 + 24 * i + 16);
      }
    }
  }
  if ( v25 )
  {
    KeLeaveCriticalRegion();
  }
  if ( (_QWORD)Object )
  {
    ObfDereferenceObject((PVOID)Object);
  }
  CmpBounceContextCleanup((__int64)&v43.StaticBitmap[22]);
  if ( CmpTraceRoutine )
  {
    v23 = v34;
    LOBYTE(v23) = 19;
    guard_dispatch_icall_no_overrides(v23, &v43.StaticBitmap[12], (unsigned int)v14, (unsigned int)v6, v34, 0LL);
  }
  if ( Length_4 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( *((_QWORD *)&Object + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&Object + 1));
  }
  if ( v35 )
  {
    CmSiFreeMemory(v35);
  }
  if ( v36 )
  {
    CmSiFreeMemory(v36);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v43);
  return v14;
}
