/*
 * XREFs of NtEnumerateKey
 * Callers:
 *     AdtpObjsInitialize
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpBounceContextCleanup
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     EtwGetKernelTraceTimestamp
 *     KeExpandKernelStackAndCallout
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 */

NTSTATUS NtEnumerateKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  ULONG v7; // esi
  __int64 v9; // r14
  __int64 v10; // r8
  BOOLEAN v11; // r13
  int v12; // r15d
  NTSTATUS v13; // edi
  ULONG v14; // esi
  size_t v15; // r12
  volatile void *v16; // rdi
  struct _KTHREAD *CurrentThread; // rax
  ULONG v18; // eax
  __int64 v19; // rcx
  int v21; // eax
  __int64 v22; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  char v24; // [rsp+41h] [rbp-1E7h]
  char v25; // [rsp+42h] [rbp-1E6h]
  PVOID Object; // [rsp+48h] [rbp-1E0h] BYREF
  PVOID v28; // [rsp+50h] [rbp-1D8h] BYREF
  KEY_INFORMATION_CLASS v29; // [rsp+58h] [rbp-1D0h]
  _DWORD v30[3]; // [rsp+5Ch] [rbp-1CCh] BYREF
  volatile void *Address; // [rsp+68h] [rbp-1C0h]
  __int64 v32; // [rsp+70h] [rbp-1B8h]
  PVOID v33; // [rsp+78h] [rbp-1B0h] BYREF
  _QWORD v34[2]; // [rsp+80h] [rbp-1A8h] BYREF
  int v35; // [rsp+90h] [rbp-198h]
  __int128 Parameter; // [rsp+98h] [rbp-190h] BYREF
  __int128 v37; // [rsp+A8h] [rbp-180h]
  __int128 v38; // [rsp+B8h] [rbp-170h]
  _DWORD *v39; // [rsp+C8h] [rbp-160h]
  __int128 v40; // [rsp+D0h] [rbp-158h] BYREF
  unsigned __int64 *v41; // [rsp+E0h] [rbp-148h]
  __int64 v42; // [rsp+E8h] [rbp-140h]
  __int128 v43; // [rsp+F0h] [rbp-138h]
  __int64 v44; // [rsp+100h] [rbp-128h]
  _KAFFINITY_EX v45; // [rsp+108h] [rbp-120h] BYREF

  Address = KeyInformation;
  v29 = KeyInformationClass;
  v7 = Index;
  v28 = ResultLength;
  v30[1] = Index;
  memset(&v45, 0, 24);
  v35 = 0;
  memset_0(&v45.StaticBitmap[14], 0, 0x58uLL);
  DWORD1(Parameter) = 0;
  memset(&v45.StaticBitmap[10], 0, 32);
  v9 = 0LL;
  v32 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v45.StaticBitmap[10], 0x20000u);
  }
  v24 = 0;
  v25 = 0;
  memset_0(&v45.StaticBitmap[2], 0, 0x40uLL);
  Object = 0LL;
  v30[0] = 0;
  v34[1] = v34;
  v34[0] = v34;
  CmpInitializeThreadInfo(&v45);
  v33 = 0LL;
  Parameter = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v11 = CmpAcquireShutdownRundown();
  if ( v11 )
  {
    if ( (unsigned int)KeyInformationClass > KeyFullInformation )
    {
      if ( CmpTraceRoutine )
      {
        if ( KeyHandle )
        {
          PreviousMode = KeGetCurrentThread()->PreviousMode;
          v28 = 0LL;
          if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v28, 0LL) >= 0 )
          {
            v9 = *((_QWORD *)v28 + 1);
            ObfDereferenceObject(v28);
          }
        }
      }
      v13 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v12 = KeGetCurrentThread()->PreviousMode;
      v13 = CmObReferenceObjectByHandle(KeyHandle, 8u, v10, v12, &Object, 0LL);
      if ( v13 < 0 )
      {
        goto LABEL_20;
      }
      if ( CmpTraceRoutine && Object )
      {
        v9 = *((_QWORD *)Object + 1);
        v32 = v9;
      }
      if ( (_BYTE)v12 == 1 )
      {
        v14 = Length;
        v15 = Length;
        v16 = Address;
        ProbeForWrite(Address, Length, 4u);
        v22 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)v28 < 0x7FFFFFFF0000LL )
        {
          v22 = (__int64)v28;
        }
        *(_DWORD *)v22 = *(_DWORD *)v22;
      }
      else
      {
        v14 = Length;
        v15 = Length;
        v16 = Address;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v25 = 1;
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        v45.StaticBitmap[2] = (unsigned __int64)Object;
        v45.StaticBitmap[3] = __PAIR64__(v29, Index);
        v45.StaticBitmap[4] = (unsigned __int64)v16;
        LODWORD(v45.StaticBitmap[5]) = v14;
        v45.StaticBitmap[6] = (unsigned __int64)v28;
        v21 = CmpCallCallBacksEx(5, (__int128 *)&v45.StaticBitmap[2], 0LL, 1, 20, (__int64)Object, (__int64)v34);
        if ( v21 < 0 )
        {
          v13 = 0;
          if ( v21 != -1073740541 )
          {
            v13 = v21;
          }
          goto LABEL_44;
        }
        v24 = 1;
      }
      v13 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, v12, 8, &v33);
      if ( v13 < 0 )
      {
        goto LABEL_44;
      }
      v13 = CmpBounceContextStart((__int64)&v45.StaticBitmap[14], (unsigned __int64)Address, v15, v12, 0);
      if ( v13 < 0 )
      {
        goto LABEL_44;
      }
      *((_QWORD *)&Parameter + 1) = Object;
      *(_QWORD *)&v37 = v33;
      *((_QWORD *)&v37 + 1) = __PAIR64__(v29, Index);
      *(_QWORD *)&v38 = v45.StaticBitmap[15];
      DWORD2(v38) = v14;
      v39 = v30;
      v13 = KeExpandKernelStackAndCallout(CmEnumerateKeyCallout, &Parameter, 0x4800uLL);
      if ( v13 < 0
        || (v13 = Parameter, (int)Parameter < 0) && (_DWORD)Parameter != -2147483643 && (_DWORD)Parameter != -1073741789 )
      {
LABEL_44:
        v7 = Index;
        goto LABEL_20;
      }
      v18 = v30[0];
      *(_DWORD *)v28 = v30[0];
      if ( v13 != STATUS_BUFFER_TOO_SMALL )
      {
        if ( v14 < v18 )
        {
          v18 = v14;
        }
        if ( v45.StaticBitmap[14] != v45.StaticBitmap[15] )
        {
          memmove((void *)v45.StaticBitmap[14], (const void *)v45.StaticBitmap[15], v18);
        }
      }
      v7 = Index;
    }
  }
  else
  {
    v13 = STATUS_TOO_LATE;
  }
LABEL_20:
  if ( v33 )
  {
    ObfDereferenceObject(v33);
  }
  if ( v24 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v34[0] != v34 )
  {
    v43 = 0LL;
    v44 = 0LL;
    *(_QWORD *)&v40 = Object;
    *((_QWORD *)&v40 + 1) = (unsigned int)v13;
    v42 = (unsigned int)v13;
    v41 = &v45.StaticBitmap[2];
    CmpCallCallBacksEx(20, &v40, 0LL, 0, 20, (__int64)Object, (__int64)v34);
    v13 = v42;
  }
  if ( v25 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpBounceContextCleanup((__int64)&v45.StaticBitmap[14]);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v19) = 17;
    guard_dispatch_icall_no_overrides(v19, &v45.StaticBitmap[10], (unsigned int)v13, v7, v9, 0LL);
  }
  if ( v11 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v45);
  return v13;
}
