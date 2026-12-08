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
  __int64 v8; // r8
  BOOLEAN v9; // r13
  int v10; // r15d
  NTSTATUS v11; // edi
  ULONG v12; // esi
  size_t v13; // r12
  volatile void *v14; // rdi
  struct _KTHREAD *CurrentThread; // rax
  ULONG v16; // eax
  __int64 v17; // rcx
  int v19; // eax
  __int64 v20; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  char v22; // [rsp+41h] [rbp-1E7h]
  char v23; // [rsp+42h] [rbp-1E6h]
  PVOID Object; // [rsp+48h] [rbp-1E0h] BYREF
  PVOID v26; // [rsp+50h] [rbp-1D8h] BYREF
  KEY_INFORMATION_CLASS v27; // [rsp+58h] [rbp-1D0h]
  _DWORD v28[3]; // [rsp+5Ch] [rbp-1CCh] BYREF
  volatile void *Address; // [rsp+68h] [rbp-1C0h]
  __int64 v30; // [rsp+70h] [rbp-1B8h]
  PVOID v31; // [rsp+78h] [rbp-1B0h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-1A8h] BYREF
  int v33; // [rsp+90h] [rbp-198h]
  __int128 Parameter; // [rsp+98h] [rbp-190h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-180h]
  __int128 v36; // [rsp+B8h] [rbp-170h]
  _DWORD *v37; // [rsp+C8h] [rbp-160h]
  __int128 v38; // [rsp+D0h] [rbp-158h] BYREF
  unsigned __int64 *v39; // [rsp+E0h] [rbp-148h]
  __int64 v40; // [rsp+E8h] [rbp-140h]
  __int128 v41; // [rsp+F0h] [rbp-138h]
  __int64 v42; // [rsp+100h] [rbp-128h]
  _KAFFINITY_EX v43; // [rsp+108h] [rbp-120h] BYREF

  Address = KeyInformation;
  v27 = KeyInformationClass;
  v26 = ResultLength;
  v28[1] = Index;
  memset(&v43, 0, 24);
  v33 = 0;
  memset_0(&v43.StaticBitmap[14], 0, 0x58uLL);
  DWORD1(Parameter) = 0;
  memset(&v43.StaticBitmap[10], 0, 32);
  v30 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v43.StaticBitmap[10], 0x20000u);
  }
  v22 = 0;
  v23 = 0;
  memset_0(&v43.StaticBitmap[2], 0, 0x40uLL);
  Object = 0LL;
  v28[0] = 0;
  v32[1] = v32;
  v32[0] = v32;
  CmpInitializeThreadInfo(&v43);
  v31 = 0LL;
  Parameter = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v9 = CmpAcquireShutdownRundown();
  if ( !v9 )
  {
    v11 = STATUS_TOO_LATE;
    goto LABEL_19;
  }
  if ( (unsigned int)KeyInformationClass > KeyFullInformation )
  {
    if ( CmpTraceRoutine )
    {
      if ( KeyHandle )
      {
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        v26 = 0LL;
        if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v26, 0LL) >= 0 )
        {
          ObfDereferenceObject(v26);
        }
      }
    }
    v11 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v10 = KeGetCurrentThread()->PreviousMode;
    v11 = CmObReferenceObjectByHandle(KeyHandle, 8u, v8, v10, &Object, 0LL);
    if ( v11 < 0 )
    {
      goto LABEL_19;
    }
    if ( CmpTraceRoutine && Object )
    {
      v30 = *((_QWORD *)Object + 1);
    }
    if ( (_BYTE)v10 == 1 )
    {
      v12 = Length;
      v13 = Length;
      v14 = Address;
      ProbeForWrite(Address, Length, 4u);
      v20 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v26 < 0x7FFFFFFF0000LL )
      {
        v20 = (__int64)v26;
      }
      *(_DWORD *)v20 = *(_DWORD *)v20;
    }
    else
    {
      v12 = Length;
      v13 = Length;
      v14 = Address;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v23 = 1;
    if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
    {
      goto LABEL_10;
    }
    v43.StaticBitmap[2] = (unsigned __int64)Object;
    v43.StaticBitmap[3] = __PAIR64__(v27, Index);
    v43.StaticBitmap[4] = (unsigned __int64)v14;
    LODWORD(v43.StaticBitmap[5]) = v12;
    v43.StaticBitmap[6] = (unsigned __int64)v26;
    v19 = CmpCallCallBacksEx(5, (__int128 *)&v43.StaticBitmap[2], 0LL, 1, 20, (__int64)Object, (__int64)v32);
    if ( v19 >= 0 )
    {
      v22 = 1;
LABEL_10:
      v11 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, v10, 8, &v31);
      if ( v11 >= 0 )
      {
        v11 = CmpBounceContextStart((__int64)&v43.StaticBitmap[14], (unsigned __int64)Address, v13, v10, 0);
        if ( v11 >= 0 )
        {
          *((_QWORD *)&Parameter + 1) = Object;
          *(_QWORD *)&v35 = v31;
          *((_QWORD *)&v35 + 1) = __PAIR64__(v27, Index);
          *(_QWORD *)&v36 = v43.StaticBitmap[15];
          DWORD2(v36) = v12;
          v37 = v28;
          v11 = KeExpandKernelStackAndCallout(CmEnumerateKeyCallout, &Parameter, 0x4800uLL);
          if ( v11 >= 0 )
          {
            v11 = Parameter;
            if ( (int)Parameter >= 0 || (_DWORD)Parameter == -2147483643 || (_DWORD)Parameter == -1073741789 )
            {
              v16 = v28[0];
              *(_DWORD *)v26 = v28[0];
              if ( v11 != STATUS_BUFFER_TOO_SMALL )
              {
                if ( v12 < v16 )
                {
                  v16 = v12;
                }
                if ( v43.StaticBitmap[14] != v43.StaticBitmap[15] )
                {
                  memmove((void *)v43.StaticBitmap[14], (const void *)v43.StaticBitmap[15], v16);
                }
              }
            }
          }
        }
      }
      goto LABEL_19;
    }
    v11 = 0;
    if ( v19 != -1073740541 )
    {
      v11 = v19;
    }
  }
LABEL_19:
  if ( v31 )
  {
    ObfDereferenceObject(v31);
  }
  if ( v22 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v32[0] != v32 )
  {
    v41 = 0LL;
    v42 = 0LL;
    *(_QWORD *)&v38 = Object;
    *((_QWORD *)&v38 + 1) = (unsigned int)v11;
    v40 = (unsigned int)v11;
    v39 = &v43.StaticBitmap[2];
    CmpCallCallBacksEx(20, &v38, 0LL, 0, 20, (__int64)Object, (__int64)v32);
    v11 = v40;
  }
  if ( v23 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpBounceContextCleanup((__int64)&v43.StaticBitmap[14]);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v17) = 17;
    guard_dispatch_icall_no_overrides(v17);
  }
  if ( v9 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v43);
  return v11;
}
