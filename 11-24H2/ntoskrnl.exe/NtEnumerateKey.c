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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  char v12; // r13
  int v13; // r15d
  NTSTATUS v14; // edi
  ULONG v15; // esi
  size_t v16; // r12
  volatile void *v17; // rdi
  struct _KTHREAD *CurrentThread; // rax
  ULONG v19; // eax
  __int64 v20; // rcx
  int v22; // eax
  __int64 v23; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  char v25; // [rsp+41h] [rbp-1E7h]
  char v26; // [rsp+42h] [rbp-1E6h]
  PVOID Object; // [rsp+48h] [rbp-1E0h] BYREF
  PVOID v29; // [rsp+50h] [rbp-1D8h] BYREF
  KEY_INFORMATION_CLASS v30; // [rsp+58h] [rbp-1D0h]
  _DWORD v31[3]; // [rsp+5Ch] [rbp-1CCh] BYREF
  volatile void *Address; // [rsp+68h] [rbp-1C0h]
  __int64 v33; // [rsp+70h] [rbp-1B8h]
  PVOID v34; // [rsp+78h] [rbp-1B0h] BYREF
  _QWORD v35[2]; // [rsp+80h] [rbp-1A8h] BYREF
  int v36; // [rsp+90h] [rbp-198h]
  __int128 Parameter; // [rsp+98h] [rbp-190h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-180h]
  __int128 v39; // [rsp+B8h] [rbp-170h]
  _DWORD *v40; // [rsp+C8h] [rbp-160h]
  __int128 v41; // [rsp+D0h] [rbp-158h] BYREF
  unsigned __int64 *v42; // [rsp+E0h] [rbp-148h]
  __int64 v43; // [rsp+E8h] [rbp-140h]
  __int128 v44; // [rsp+F0h] [rbp-138h]
  __int64 v45; // [rsp+100h] [rbp-128h]
  _KAFFINITY_EX v46; // [rsp+108h] [rbp-120h] BYREF

  Address = KeyInformation;
  v30 = KeyInformationClass;
  v29 = ResultLength;
  v31[1] = Index;
  memset(&v46, 0, 24);
  v36 = 0;
  memset_0(&v46.StaticBitmap[14], 0, 0x58uLL);
  DWORD1(Parameter) = 0;
  memset(&v46.StaticBitmap[10], 0, 32);
  v33 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v46.StaticBitmap[10], 0x20000u);
  }
  v25 = 0;
  v26 = 0;
  memset_0(&v46.StaticBitmap[2], 0, 0x40uLL);
  Object = 0LL;
  v31[0] = 0;
  v35[1] = v35;
  v35[0] = v35;
  CmpInitializeThreadInfo(&v46);
  v34 = 0LL;
  Parameter = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v12 = CmpAcquireShutdownRundown(v9, v8, v10);
  if ( !v12 )
  {
    v14 = STATUS_TOO_LATE;
    goto LABEL_19;
  }
  if ( (unsigned int)KeyInformationClass > KeyFullInformation )
  {
    if ( CmpTraceRoutine )
    {
      if ( KeyHandle )
      {
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        v29 = 0LL;
        if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v29, 0LL) >= 0 )
        {
          ObfDereferenceObject(v29);
        }
      }
    }
    v14 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v13 = KeGetCurrentThread()->PreviousMode;
    v14 = CmObReferenceObjectByHandle(KeyHandle, 8u, v11, v13, &Object, 0LL);
    if ( v14 < 0 )
    {
      goto LABEL_19;
    }
    if ( CmpTraceRoutine && Object )
    {
      v33 = *((_QWORD *)Object + 1);
    }
    if ( (_BYTE)v13 == 1 )
    {
      v15 = Length;
      v16 = Length;
      v17 = Address;
      ProbeForWrite(Address, Length, 4u);
      v23 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v29 < 0x7FFFFFFF0000LL )
      {
        v23 = (__int64)v29;
      }
      *(_DWORD *)v23 = *(_DWORD *)v23;
    }
    else
    {
      v15 = Length;
      v16 = Length;
      v17 = Address;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v26 = 1;
    if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
    {
      goto LABEL_10;
    }
    v46.StaticBitmap[2] = (unsigned __int64)Object;
    v46.StaticBitmap[3] = __PAIR64__(v30, Index);
    v46.StaticBitmap[4] = (unsigned __int64)v17;
    LODWORD(v46.StaticBitmap[5]) = v15;
    v46.StaticBitmap[6] = (unsigned __int64)v29;
    v22 = CmpCallCallBacksEx(5, (__int128 *)&v46.StaticBitmap[2], 0LL, 1, 20, (__int64)Object, (__int64)v35);
    if ( v22 >= 0 )
    {
      v25 = 1;
LABEL_10:
      v14 = CmKeyBodyRemapToVirtualForEnum((__int64 *)&Object, v13, 8, &v34);
      if ( v14 >= 0 )
      {
        v14 = CmpBounceContextStart((__int64)&v46.StaticBitmap[14], (unsigned __int64)Address, v16, v13, 0);
        if ( v14 >= 0 )
        {
          *((_QWORD *)&Parameter + 1) = Object;
          *(_QWORD *)&v38 = v34;
          *((_QWORD *)&v38 + 1) = __PAIR64__(v30, Index);
          *(_QWORD *)&v39 = v46.StaticBitmap[15];
          DWORD2(v39) = v15;
          v40 = v31;
          v14 = KeExpandKernelStackAndCallout(CmEnumerateKeyCallout, &Parameter, 0x4800uLL);
          if ( v14 >= 0 )
          {
            v14 = Parameter;
            if ( (int)Parameter >= 0 || (_DWORD)Parameter == -2147483643 || (_DWORD)Parameter == -1073741789 )
            {
              v19 = v31[0];
              *(_DWORD *)v29 = v31[0];
              if ( v14 != STATUS_BUFFER_TOO_SMALL )
              {
                if ( v15 < v19 )
                {
                  v19 = v15;
                }
                if ( v46.StaticBitmap[14] != v46.StaticBitmap[15] )
                {
                  memmove((void *)v46.StaticBitmap[14], (const void *)v46.StaticBitmap[15], v19);
                }
              }
            }
          }
        }
      }
      goto LABEL_19;
    }
    v14 = 0;
    if ( v22 != -1073740541 )
    {
      v14 = v22;
    }
  }
LABEL_19:
  if ( v34 )
  {
    ObfDereferenceObject(v34);
  }
  if ( v25 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v35[0] != v35 )
  {
    v44 = 0LL;
    v45 = 0LL;
    *(_QWORD *)&v41 = Object;
    *((_QWORD *)&v41 + 1) = (unsigned int)v14;
    v43 = (unsigned int)v14;
    v42 = &v46.StaticBitmap[2];
    CmpCallCallBacksEx(20, &v41, 0LL, 0, 20, (__int64)Object, (__int64)v35);
    v14 = v43;
  }
  if ( v26 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpBounceContextCleanup((__int64)&v46.StaticBitmap[14]);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v20) = 17;
    guard_dispatch_icall_no_overrides(v20);
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v46);
  return v14;
}
