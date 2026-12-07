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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8
  char v14; // r13
  int v15; // r15d
  NTSTATUS v16; // edi
  ULONG v17; // esi
  size_t v18; // r12
  volatile void *v19; // rdi
  struct _KTHREAD *CurrentThread; // rax
  ULONG v21; // eax
  __int64 v22; // rcx
  int v24; // eax
  __int64 v25; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  char v27; // [rsp+41h] [rbp-1E7h]
  char v28; // [rsp+42h] [rbp-1E6h]
  PVOID Object; // [rsp+48h] [rbp-1E0h] BYREF
  PVOID v31; // [rsp+50h] [rbp-1D8h] BYREF
  KEY_INFORMATION_CLASS v32; // [rsp+58h] [rbp-1D0h]
  _DWORD v33[3]; // [rsp+5Ch] [rbp-1CCh] BYREF
  volatile void *Address; // [rsp+68h] [rbp-1C0h]
  __int64 v35; // [rsp+70h] [rbp-1B8h]
  PVOID v36; // [rsp+78h] [rbp-1B0h] BYREF
  _QWORD v37[2]; // [rsp+80h] [rbp-1A8h] BYREF
  int v38; // [rsp+90h] [rbp-198h]
  __int128 Parameter; // [rsp+98h] [rbp-190h] BYREF
  __int128 v40; // [rsp+A8h] [rbp-180h]
  __int128 v41; // [rsp+B8h] [rbp-170h]
  _DWORD *v42; // [rsp+C8h] [rbp-160h]
  __int128 v43; // [rsp+D0h] [rbp-158h] BYREF
  unsigned __int64 *v44; // [rsp+E0h] [rbp-148h]
  __int64 v45; // [rsp+E8h] [rbp-140h]
  __int128 v46; // [rsp+F0h] [rbp-138h]
  __int64 v47; // [rsp+100h] [rbp-128h]
  _KAFFINITY_EX v48; // [rsp+108h] [rbp-120h] BYREF

  Address = KeyInformation;
  v32 = KeyInformationClass;
  v7 = Index;
  v31 = ResultLength;
  v33[1] = Index;
  memset(&v48, 0, 24);
  v38 = 0;
  memset_0(&v48.StaticBitmap[14], 0, 0x58uLL);
  DWORD1(Parameter) = 0;
  memset(&v48.StaticBitmap[10], 0, 32);
  v9 = 0LL;
  v35 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v48.StaticBitmap[10], 0x20000u);
  }
  v27 = 0;
  v28 = 0;
  memset_0(&v48.StaticBitmap[2], 0, 0x40uLL);
  Object = 0LL;
  v33[0] = 0;
  v37[1] = v37;
  v37[0] = v37;
  CmpInitializeThreadInfo(&v48);
  v36 = 0LL;
  Parameter = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v14 = CmpAcquireShutdownRundown(v11, v10, v12);
  if ( v14 )
  {
    if ( (unsigned int)KeyInformationClass > KeyFullInformation )
    {
      if ( CmpTraceRoutine )
      {
        if ( KeyHandle )
        {
          PreviousMode = KeGetCurrentThread()->PreviousMode;
          v31 = 0LL;
          if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v31, 0LL) >= 0 )
          {
            v9 = *((_QWORD *)v31 + 1);
            ObfDereferenceObject(v31);
          }
        }
      }
      v16 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v15 = KeGetCurrentThread()->PreviousMode;
      v16 = CmObReferenceObjectByHandle(KeyHandle, 8u, v13, v15, &Object, 0LL);
      if ( v16 < 0 )
      {
        goto LABEL_20;
      }
      if ( CmpTraceRoutine && Object )
      {
        v9 = *((_QWORD *)Object + 1);
        v35 = v9;
      }
      if ( (_BYTE)v15 == 1 )
      {
        v17 = Length;
        v18 = Length;
        v19 = Address;
        ProbeForWrite(Address, Length, 4u);
        v25 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)v31 < 0x7FFFFFFF0000LL )
        {
          v25 = (__int64)v31;
        }
        *(_DWORD *)v25 = *(_DWORD *)v25;
      }
      else
      {
        v17 = Length;
        v18 = Length;
        v19 = Address;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v28 = 1;
      if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
      {
        v48.StaticBitmap[2] = (unsigned __int64)Object;
        v48.StaticBitmap[3] = __PAIR64__(v32, Index);
        v48.StaticBitmap[4] = (unsigned __int64)v19;
        LODWORD(v48.StaticBitmap[5]) = v17;
        v48.StaticBitmap[6] = (unsigned __int64)v31;
        v24 = CmpCallCallBacksEx(5, (__int128 *)&v48.StaticBitmap[2], 0LL, 1, 20, (__int64)Object, (__int64)v37);
        if ( v24 < 0 )
        {
          v16 = 0;
          if ( v24 != -1073740541 )
          {
            v16 = v24;
          }
          goto LABEL_44;
        }
        v27 = 1;
      }
      v16 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, v15, 8, &v36);
      if ( v16 < 0 )
      {
        goto LABEL_44;
      }
      v16 = CmpBounceContextStart((__int64)&v48.StaticBitmap[14], (unsigned __int64)Address, v18, v15, 0);
      if ( v16 < 0 )
      {
        goto LABEL_44;
      }
      *((_QWORD *)&Parameter + 1) = Object;
      *(_QWORD *)&v40 = v36;
      *((_QWORD *)&v40 + 1) = __PAIR64__(v32, Index);
      *(_QWORD *)&v41 = v48.StaticBitmap[15];
      DWORD2(v41) = v17;
      v42 = v33;
      v16 = KeExpandKernelStackAndCallout(CmEnumerateKeyCallout, &Parameter, 0x4800uLL);
      if ( v16 < 0
        || (v16 = Parameter, (int)Parameter < 0) && (_DWORD)Parameter != -2147483643 && (_DWORD)Parameter != -1073741789 )
      {
LABEL_44:
        v7 = Index;
        goto LABEL_20;
      }
      v21 = v33[0];
      *(_DWORD *)v31 = v33[0];
      if ( v16 != STATUS_BUFFER_TOO_SMALL )
      {
        if ( v17 < v21 )
        {
          v21 = v17;
        }
        if ( v48.StaticBitmap[14] != v48.StaticBitmap[15] )
        {
          memmove((void *)v48.StaticBitmap[14], (const void *)v48.StaticBitmap[15], v21);
        }
      }
      v7 = Index;
    }
  }
  else
  {
    v16 = STATUS_TOO_LATE;
  }
LABEL_20:
  if ( v36 )
  {
    ObfDereferenceObject(v36);
  }
  if ( v27 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v37[0] != v37 )
  {
    v46 = 0LL;
    v47 = 0LL;
    *(_QWORD *)&v43 = Object;
    *((_QWORD *)&v43 + 1) = (unsigned int)v16;
    v45 = (unsigned int)v16;
    v44 = &v48.StaticBitmap[2];
    CmpCallCallBacksEx(20, &v43, 0LL, 0, 20, (__int64)Object, (__int64)v37);
    v16 = v45;
  }
  if ( v28 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpBounceContextCleanup((__int64)&v48.StaticBitmap[14]);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v22) = 17;
    guard_dispatch_icall_no_overrides(v22, &v48.StaticBitmap[10], (unsigned int)v16, v7, v9, 0LL);
  }
  if ( v14 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v48);
  return v16;
}
