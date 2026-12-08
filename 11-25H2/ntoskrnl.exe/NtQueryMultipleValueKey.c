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
  __int64 v9; // r8
  int PreviousMode; // r15d
  NTSTATUS v11; // edi
  __int64 v12; // rdi
  PULONG v13; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v15; // eax
  __int64 i; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v21; // [rsp+40h] [rbp-218h]
  char v22; // [rsp+41h] [rbp-217h]
  ULONG Length; // [rsp+44h] [rbp-214h] BYREF
  BOOLEAN Length_4; // [rsp+48h] [rbp-210h]
  ULONG v25; // [rsp+50h] [rbp-208h]
  __int128 Object; // [rsp+58h] [rbp-200h] BYREF
  unsigned int v27[2]; // [rsp+68h] [rbp-1F0h] BYREF
  volatile void *Address; // [rsp+70h] [rbp-1E8h]
  PVOID v29; // [rsp+78h] [rbp-1E0h] BYREF
  _QWORD v30[4]; // [rsp+80h] [rbp-1D8h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-1B8h]
  PPRIVILEGE_SET v32; // [rsp+A8h] [rbp-1B0h] BYREF
  PPRIVILEGE_SET v33; // [rsp+B0h] [rbp-1A8h] BYREF
  int v34; // [rsp+B8h] [rbp-1A0h]
  __int128 v35; // [rsp+C0h] [rbp-198h] BYREF
  unsigned __int64 *v36; // [rsp+D0h] [rbp-188h]
  __int64 v37; // [rsp+D8h] [rbp-180h]
  __int128 v38; // [rsp+E0h] [rbp-178h]
  __int64 v39; // [rsp+F0h] [rbp-168h]
  _KAFFINITY_EX v40; // [rsp+F8h] [rbp-160h] BYREF

  Address = ValueBuffer;
  v6 = EntryCount;
  v30[2] = ValueEntries;
  v25 = EntryCount;
  v30[3] = BufferLength;
  memset(&v40, 0, 24);
  Length = 0;
  v27[0] = 0;
  v34 = 0;
  memset_0(&v40.StaticBitmap[22], 0, 0x58uLL);
  memset(&v40.StaticBitmap[12], 0, 80);
  v31 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v40.StaticBitmap[12], 0x20000u);
  }
  v21 = 0;
  v22 = 0;
  Object = 0uLL;
  memset_0(&v40.StaticBitmap[2], 0, 0x48uLL);
  v30[1] = v30;
  v30[0] = v30;
  CmpInitializeThreadInfo(&v40);
  v29 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Length_4 = CmpAcquireShutdownRundown();
  if ( !Length_4 )
  {
    v11 = STATUS_TOO_LATE;
    goto LABEL_30;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = CmObReferenceObjectByHandle(KeyHandle, 1u, v9, PreviousMode, (PVOID *)&Object, 0LL);
  if ( v11 >= 0 )
  {
    if ( CmpTraceRoutine && (_QWORD)Object )
    {
      v31 = *(_QWORD *)(Object + 8);
    }
    if ( (_BYTE)PreviousMode == 1 )
    {
      v12 = 0x7FFFFFFF0000LL;
      v13 = (PULONG)0x7FFFFFFF0000LL;
      if ( (unsigned __int64)BufferLength < 0x7FFFFFFF0000LL )
      {
        v13 = BufferLength;
      }
      Length = *v13;
      if ( (unsigned int)v6 > 0x10000 )
      {
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      ProbeForWrite(ValueEntries, 24 * v6, 4u);
      if ( RequiredBufferLength )
      {
        if ( (unsigned __int64)RequiredBufferLength < 0x7FFFFFFF0000LL )
        {
          v12 = (__int64)RequiredBufferLength;
        }
        *(_DWORD *)v12 = *(_DWORD *)v12;
      }
      ProbeForWrite(Address, Length, 4u);
    }
    else
    {
      Length = *BufferLength;
    }
    v11 = CmpCaptureKeyValueArray(
            (__int64)ValueEntries,
            v6,
            PreviousMode,
            (struct _PRIVILEGE_SET **)&Object + 1,
            &v32,
            &v33);
    if ( v11 >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v22 = 1;
      if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
      {
LABEL_22:
        v11 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, PreviousMode, 1, &v29);
        if ( v11 >= 0 )
        {
          v11 = CmpBounceContextStart(
                  (__int64)&v40.StaticBitmap[22],
                  (unsigned __int64)Address,
                  Length,
                  PreviousMode,
                  4);
          if ( v11 >= 0 )
          {
            CmpAttachToRegistryProcess((PRKAPC_STATE)&v40.StaticBitmap[16]);
            v11 = CmQueryMultipleValueKey(
                    Object,
                    (__int64)v29,
                    *((__int64 *)&Object + 1),
                    v6,
                    v40.StaticBitmap[23],
                    &Length,
                    v27);
            CmpDetachFromRegistryProcess((__int64)&v40.StaticBitmap[16]);
            if ( RequiredBufferLength )
            {
              *RequiredBufferLength = v27[0];
            }
            if ( ((int)(v11 + 0x80000000) < 0 || v11 == STATUS_BUFFER_OVERFLOW)
              && v40.StaticBitmap[22] != v40.StaticBitmap[23] )
            {
              memmove((void *)v40.StaticBitmap[22], (const void *)v40.StaticBitmap[23], Length);
            }
          }
        }
        goto LABEL_30;
      }
      *(_OWORD *)&v40.StaticBitmap[2] = Object;
      LODWORD(v40.StaticBitmap[4]) = v6;
      v40.StaticBitmap[5] = (unsigned __int64)Address;
      v40.StaticBitmap[6] = (unsigned __int64)&Length;
      v40.StaticBitmap[7] = (unsigned __int64)RequiredBufferLength;
      v15 = CmpCallCallBacksEx(9, (__int128 *)&v40.StaticBitmap[2], 0LL, 1, 24, Object, (__int64)v30);
      if ( v15 >= 0 )
      {
        v21 = 1;
        goto LABEL_22;
      }
      v11 = 0;
      if ( v15 != -1073740541 )
      {
        v11 = v15;
      }
    }
  }
LABEL_30:
  if ( v29 )
  {
    ObfDereferenceObject(v29);
  }
  if ( v21 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v30[0] != v30 )
  {
    v38 = 0LL;
    v39 = 0LL;
    *(_QWORD *)&v35 = Object;
    *((_QWORD *)&v35 + 1) = (unsigned int)v11;
    v37 = (unsigned int)v11;
    v36 = &v40.StaticBitmap[2];
    CmpCallCallBacksEx(24, &v35, 0LL, 0, 24, Object, (__int64)v30);
    v11 = v37;
  }
  if ( *((_QWORD *)&Object + 1) )
  {
    *BufferLength = Length;
    if ( ((v11 + 0x80000000) & 0x80000000) != 0 || v11 == STATUS_BUFFER_OVERFLOW )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v27[1] = i;
        if ( (unsigned int)i >= (unsigned int)v6 )
        {
          break;
        }
        v18 = i;
        v19 = *((_QWORD *)&Object + 1);
        ValueEntries[v18].DataLength = *(_DWORD *)(*((_QWORD *)&Object + 1) + 24 * i + 8);
        ValueEntries[v18].DataOffset = *(_DWORD *)(v19 + 24 * i + 12);
        ValueEntries[v18].Type = *(_DWORD *)(v19 + 24 * i + 16);
      }
    }
  }
  if ( v22 )
  {
    KeLeaveCriticalRegion();
  }
  if ( (_QWORD)Object )
  {
    ObfDereferenceObject((PVOID)Object);
  }
  CmpBounceContextCleanup((__int64)&v40.StaticBitmap[22]);
  if ( CmpTraceRoutine )
  {
    v20 = v31;
    LOBYTE(v20) = 19;
    guard_dispatch_icall_no_overrides(v20, &v40.StaticBitmap[12], (unsigned int)v11, (unsigned int)v6, v31, 0LL);
  }
  if ( Length_4 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( *((_QWORD *)&Object + 1) )
  {
    CmSiFreeMemory(*((PPRIVILEGE_SET *)&Object + 1));
  }
  if ( v32 )
  {
    CmSiFreeMemory(v32);
  }
  if ( v33 )
  {
    CmSiFreeMemory(v33);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v40);
  return v11;
}
