/*
 * XREFs of NtQueryKey
 * Callers:
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     IopLoadDriver
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgQueryPolicyStringList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteAgg
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmQueryKey
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     EtwpTraceRegistry
 *     ExAllocateFromLookasideListEx
 *     ExFreeToLookasideListEx
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtQueryKey(
        HANDLE KeyHandle,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  size_t v5; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  KPROCESSOR_MODE v12; // cl
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  BOOL v17; // r13d
  int Key; // ebx
  _QWORD *v19; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v21; // r9d
  unsigned __int16 *v22; // r14
  int v23; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  char *TransientPoolWithQuota; // rax
  unsigned int v28; // eax
  PVOID v29; // rax
  unsigned int v31; // edx
  char v32; // cl
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v34; // rcx
  int v35; // [rsp+40h] [rbp-228h]
  char v36; // [rsp+44h] [rbp-224h]
  char v37; // [rsp+45h] [rbp-223h]
  char v38; // [rsp+46h] [rbp-222h]
  char v39; // [rsp+47h] [rbp-221h] BYREF
  char v40; // [rsp+48h] [rbp-220h]
  KEY_INFORMATION_CLASS v41; // [rsp+50h] [rbp-218h]
  PVOID v42; // [rsp+58h] [rbp-210h] BYREF
  unsigned int v43; // [rsp+60h] [rbp-208h] BYREF
  PVOID Object; // [rsp+68h] [rbp-200h] BYREF
  PVOID v45; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v46; // [rsp+78h] [rbp-1F0h]
  PVOID v47; // [rsp+80h] [rbp-1E8h] BYREF
  _QWORD v48[2]; // [rsp+88h] [rbp-1E0h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+98h] [rbp-1D0h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-1C0h] BYREF
  PVOID v52; // [rsp+B0h] [rbp-1B8h] BYREF
  int v53; // [rsp+B8h] [rbp-1B0h]
  int v54; // [rsp+BCh] [rbp-1ACh]
  __int128 *v55; // [rsp+C0h] [rbp-1A8h]
  int v56; // [rsp+C8h] [rbp-1A0h]
  __int128 v57; // [rsp+CCh] [rbp-19Ch]
  __int64 v58; // [rsp+DCh] [rbp-18Ch]
  int v59; // [rsp+E4h] [rbp-184h]
  __int128 v60; // [rsp+F0h] [rbp-178h] BYREF
  __int128 v61; // [rsp+100h] [rbp-168h]
  __int128 v62; // [rsp+110h] [rbp-158h]
  __int128 v63; // [rsp+120h] [rbp-148h]
  _KAFFINITY_EX v64; // [rsp+130h] [rbp-138h] BYREF

  v5 = Length;
  v42 = ResultLength;
  v41 = KeyInformationClass;
  memset(&v64, 0, 24);
  HandleInformation = 0LL;
  LODWORD(Object) = 0;
  v43 = 0;
  memset((char *)&v64.StaticBitmap[5] + 1, 0, 71);
  memset(&v64.StaticBitmap[15], 0, 32);
  v46 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v64.StaticBitmap[15], 0x20000u);
  }
  v37 = 0;
  v38 = 0;
  v45 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  memset(&v64.StaticBitmap[3], 0, 17);
  v48[1] = v48;
  v48[0] = v48;
  CmpInitializeThreadInfo(&v64);
  v47 = 0LL;
  v40 = CmpAcquireShutdownRundown(v10, v9, v11);
  if ( !v40 )
  {
    Key = -1073741431;
    goto LABEL_34;
  }
  if ( (unsigned int)KeyInformationClass > KeyTrustInformation )
  {
    if ( CmpTraceRoutine )
    {
      if ( KeyHandle )
      {
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        v42 = 0LL;
        if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v42, 0LL) >= 0 )
        {
          v46 = *((_QWORD *)v42 + 1);
          ObfDereferenceObject(v42);
        }
      }
    }
    Key = -1073741811;
    goto LABEL_34;
  }
  v12 = KeGetCurrentThread()->PreviousMode;
  v36 = v12;
  if ( v12 == 1 )
  {
    if ( (_DWORD)v5 )
    {
      v13 = (unsigned __int64)KeyInformation;
      if ( ((unsigned __int8)KeyInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v14 = (unsigned __int64)KeyInformation + v5 - 1;
      if ( (unsigned __int64)KeyInformation > v14 || (v15 = 0x7FFFFFFF0000LL, v14 >= 0x7FFFFFFF0000LL) )
      {
        ExRaiseAccessViolation();
      }
      v16 = (v14 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v13 = *(_BYTE *)v13;
        v13 = (v13 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v13 != v16 );
    }
    else
    {
      v15 = 0x7FFFFFFF0000LL;
    }
    if ( (unsigned __int64)ResultLength < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)ResultLength;
    }
    *(_DWORD *)v15 = *(_DWORD *)v15;
    v12 = 1;
  }
  v17 = ((KeyInformationClass - 3) & 0xFFFFFFFB) != 0;
  Object = 0LL;
  Key = ObReferenceObjectByHandle(KeyHandle, v17, (POBJECT_TYPE)CmKeyObjectType, v12, &Object, &HandleInformation);
  v19 = Object;
  v45 = Object;
  v35 = Key;
  if ( Key < 0 )
  {
    goto LABEL_35;
  }
  if ( *(_DWORD *)Object != 1803104306 )
  {
    if ( KeyInformationClass != KeyCachedInformation )
    {
      Key = -1073741816;
      goto LABEL_34;
    }
    *ResultLength = 40;
    if ( (unsigned int)v5 < 0x28 )
    {
      Key = -1073741789;
      v35 = -1073741789;
      goto LABEL_35;
    }
    *(_OWORD *)KeyInformation = 0LL;
    *((_OWORD *)KeyInformation + 1) = 0LL;
    *((_QWORD *)KeyInformation + 4) = 0LL;
    *((_DWORD *)KeyInformation + 5) = *(_DWORD *)(v19[1] + 96LL);
    goto LABEL_33;
  }
  if ( CmpTraceRoutine )
  {
    v46 = *((_QWORD *)Object + 1);
  }
  if ( ((KeyInformationClass - 3) & 0xFFFFFFFB) == 0 && !HandleInformation.GrantedAccess )
  {
    Key = -1073741790;
    goto LABEL_34;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v38 = 1;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    v22 = (unsigned __int16 *)Object;
    *(_QWORD *)&v60 = Object;
    DWORD2(v60) = KeyInformationClass;
    *(_QWORD *)&v61 = KeyInformation;
    DWORD2(v61) = v5;
    *(_QWORD *)&v62 = v42;
    LOBYTE(v21) = 1;
    v23 = CmpCallCallBacksEx(7, (unsigned int)&v60, 0, v21, 22, (__int64)Object, (__int64)v48);
    Key = v23;
    v35 = v23;
    if ( v23 >= 0 )
    {
      v37 = 1;
      goto LABEL_29;
    }
    if ( v23 != -1073740541 )
    {
      goto LABEL_35;
    }
LABEL_33:
    Key = 0;
LABEL_34:
    v35 = Key;
    goto LABEL_35;
  }
  v22 = (unsigned __int16 *)Object;
LABEL_29:
  if ( KeyInformationClass == KeyHandleTagsInformation )
  {
    *(_DWORD *)v42 = 4;
    if ( (unsigned int)v5 < 4 )
    {
      Key = -1073741789;
      v35 = -1073741789;
      goto LABEL_35;
    }
    *(_DWORD *)KeyInformation = v22[25];
    goto LABEL_33;
  }
  Key = CmKeyBodyRemapToVirtualForEnum((__int64 *)&v45, v36, v17, &v47);
  v35 = Key;
  if ( Key >= 0 )
  {
    v64.StaticBitmap[3] = (unsigned __int64)KeyInformation;
    if ( !(_DWORD)v5 )
    {
      v64.StaticBitmap[4] = 0LL;
      goto LABEL_64;
    }
    if ( !*((_QWORD *)&CmpRegistryProcess + 1) || !v36 && (unsigned __int64)KeyInformation > 0x7FFFFFFEFFFFLL )
    {
      goto LABEL_77;
    }
    if ( (unsigned int)dword_140E09FD8 > 5 && (qword_140E09FE8 & 4) != 0 && (qword_140E09FF0 & 4) == qword_140E09FF0 )
    {
      v50 = 1LL;
      v64.StaticBitmap[23] = (unsigned __int64)&v50;
      v64.StaticBitmap[24] = 8LL;
      v39 = 2;
      v64.StaticBitmap[25] = (unsigned __int64)&v39;
      v64.StaticBitmap[26] = 1LL;
      v31 = v5;
      if ( (((_DWORD)v5 - 1) & (unsigned int)v5) != 0 )
      {
        v32 = -1;
        do
        {
          ++v32;
          v31 >>= 1;
        }
        while ( v31 );
        v31 = 1 << (v32 + 1);
      }
      v51 = v31;
      v64.StaticBitmap[27] = (unsigned __int64)&v51;
      v64.StaticBitmap[28] = 8LL;
      tlgWriteAgg(
        (__int64)&dword_140E09FD8,
        (unsigned __int8 *)byte_1400566A7,
        v26,
        5u,
        (struct _EVENT_DATA_DESCRIPTOR *)&v64.StaticBitmap[19]);
    }
    if ( v5 > 0x40 )
    {
      if ( v5 <= 0x1000 )
      {
        v29 = ExAllocateFromLookasideListEx(&CmpBounceBufferLookaside);
        KeyInformation = v29;
        if ( v29 )
        {
          memset_0(v29, 0, v5);
          LOBYTE(v64.StaticBitmap[5]) |= 1u;
LABEL_77:
          v64.StaticBitmap[4] = (unsigned __int64)KeyInformation;
          goto LABEL_64;
        }
      }
      TransientPoolWithQuota = (char *)CmpAllocateTransientPoolWithQuota(v25, v5, 0x42424D43u);
      if ( !TransientPoolWithQuota )
      {
        Key = -1073741670;
LABEL_65:
        v35 = Key;
        if ( Key >= 0 )
        {
          Key = CmQueryKey(
                  (__int64)v45,
                  (__int64)v47,
                  KeyInformationClass,
                  (unsigned int *)v64.StaticBitmap[4],
                  v5,
                  (__int64)&v43);
          v35 = Key;
          if ( Key >= 0 || Key == -2147483643 || Key == -1073741789 )
          {
            v28 = v43;
            *(_DWORD *)v42 = v43;
            if ( Key != -1073741789 )
            {
              if ( (unsigned int)v5 >= v28 )
              {
                LODWORD(v5) = v28;
              }
              if ( v64.StaticBitmap[3] != v64.StaticBitmap[4] )
              {
                memmove((void *)v64.StaticBitmap[3], (const void *)v64.StaticBitmap[4], (unsigned int)v5);
              }
            }
          }
        }
        goto LABEL_35;
      }
    }
    else
    {
      memset_0((char *)&v64.StaticBitmap[5] + 1, 0, v5);
      TransientPoolWithQuota = (char *)&v64.StaticBitmap[5] + 1;
    }
    v64.StaticBitmap[4] = (unsigned __int64)TransientPoolWithQuota;
LABEL_64:
    Key = 0;
    goto LABEL_65;
  }
LABEL_35:
  if ( v47 )
  {
    ObfDereferenceObject(v47);
  }
  if ( v37 )
  {
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v48[0] != v48 )
    {
      v54 = 0;
      v57 = 0LL;
      v58 = 0LL;
      v59 = 0;
      v52 = v45;
      v53 = Key;
      v56 = Key;
      v55 = &v60;
      CmpCallCallBacksEx(22, (unsigned int)&v52, 0, 0, 22, (__int64)v45, (__int64)v48);
      Key = v56;
    }
    v35 = Key;
  }
  if ( v38 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    Key = v35;
  }
  if ( v45 )
  {
    ObfDereferenceObject(v45);
  }
  if ( v64.StaticBitmap[4]
    && v64.StaticBitmap[4] != v64.StaticBitmap[3]
    && (_KAFFINITY_EX *)v64.StaticBitmap[4] != (_KAFFINITY_EX *)((char *)&v64.StaticBitmap[5] + 1) )
  {
    if ( (v64.StaticBitmap[5] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v64.StaticBitmap[4]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v64.StaticBitmap[4]);
    }
  }
  if ( CmpTraceRoutine )
  {
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(0xDu, (__int64)&v64.StaticBitmap[15], Key, KeyInformationClass, v46, 0LL);
    }
    else
    {
      v34 = v46;
      LOBYTE(v34) = 13;
      guard_dispatch_icall_no_overrides(
        v34,
        &v64.StaticBitmap[15],
        (unsigned int)Key,
        (unsigned int)KeyInformationClass,
        v46,
        0LL);
    }
  }
  if ( v40 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v64);
  return Key;
}
