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
  KPROCESSOR_MODE v9; // cl
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // rdx
  BOOL v14; // r13d
  int Key; // ebx
  _QWORD *v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  int v18; // r9d
  unsigned __int16 *v19; // r14
  int v20; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  char *TransientPoolWithQuota; // rax
  unsigned int v25; // eax
  PVOID v26; // rax
  unsigned int v28; // edx
  char v29; // cl
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v31; // rcx
  int v32; // [rsp+40h] [rbp-228h]
  char v33; // [rsp+44h] [rbp-224h]
  char v34; // [rsp+45h] [rbp-223h]
  char v35; // [rsp+46h] [rbp-222h]
  char v36; // [rsp+47h] [rbp-221h] BYREF
  BOOLEAN v37; // [rsp+48h] [rbp-220h]
  KEY_INFORMATION_CLASS v38; // [rsp+50h] [rbp-218h]
  PVOID v39; // [rsp+58h] [rbp-210h] BYREF
  unsigned int v40; // [rsp+60h] [rbp-208h] BYREF
  PVOID Object; // [rsp+68h] [rbp-200h] BYREF
  PVOID v42; // [rsp+70h] [rbp-1F8h] BYREF
  __int64 v43; // [rsp+78h] [rbp-1F0h]
  PVOID v44; // [rsp+80h] [rbp-1E8h] BYREF
  _QWORD v45[2]; // [rsp+88h] [rbp-1E0h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+98h] [rbp-1D0h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-1C8h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-1C0h] BYREF
  PVOID v49; // [rsp+B0h] [rbp-1B8h] BYREF
  int v50; // [rsp+B8h] [rbp-1B0h]
  int v51; // [rsp+BCh] [rbp-1ACh]
  __int128 *v52; // [rsp+C0h] [rbp-1A8h]
  int v53; // [rsp+C8h] [rbp-1A0h]
  __int128 v54; // [rsp+CCh] [rbp-19Ch]
  __int64 v55; // [rsp+DCh] [rbp-18Ch]
  int v56; // [rsp+E4h] [rbp-184h]
  __int128 v57; // [rsp+F0h] [rbp-178h] BYREF
  __int128 v58; // [rsp+100h] [rbp-168h]
  __int128 v59; // [rsp+110h] [rbp-158h]
  __int128 v60; // [rsp+120h] [rbp-148h]
  _KAFFINITY_EX v61; // [rsp+130h] [rbp-138h] BYREF

  v5 = Length;
  v39 = ResultLength;
  v38 = KeyInformationClass;
  memset(&v61, 0, 24);
  HandleInformation = 0LL;
  LODWORD(Object) = 0;
  v40 = 0;
  memset((char *)&v61.StaticBitmap[5] + 1, 0, 71);
  memset(&v61.StaticBitmap[15], 0, 32);
  v43 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)&v61.StaticBitmap[15], 0x20000u);
  }
  v34 = 0;
  v35 = 0;
  v42 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  memset(&v61.StaticBitmap[3], 0, 17);
  v45[1] = v45;
  v45[0] = v45;
  CmpInitializeThreadInfo(&v61);
  v44 = 0LL;
  v37 = CmpAcquireShutdownRundown();
  if ( !v37 )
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
        v39 = 0LL;
        if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v39, 0LL) >= 0 )
        {
          v43 = *((_QWORD *)v39 + 1);
          ObfDereferenceObject(v39);
        }
      }
    }
    Key = -1073741811;
    goto LABEL_34;
  }
  v9 = KeGetCurrentThread()->PreviousMode;
  v33 = v9;
  if ( v9 == 1 )
  {
    if ( (_DWORD)v5 )
    {
      v10 = (unsigned __int64)KeyInformation;
      if ( ((unsigned __int8)KeyInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = (unsigned __int64)KeyInformation + v5 - 1;
      if ( (unsigned __int64)KeyInformation > v11 || (v12 = 0x7FFFFFFF0000LL, v11 >= 0x7FFFFFFF0000LL) )
      {
        ExRaiseAccessViolation();
      }
      v13 = (v11 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v10 = *(_BYTE *)v10;
        v10 = (v10 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v10 != v13 );
    }
    else
    {
      v12 = 0x7FFFFFFF0000LL;
    }
    if ( (unsigned __int64)ResultLength < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)ResultLength;
    }
    *(_DWORD *)v12 = *(_DWORD *)v12;
    v9 = 1;
  }
  v14 = ((KeyInformationClass - 3) & 0xFFFFFFFB) != 0;
  Object = 0LL;
  Key = ObReferenceObjectByHandle(KeyHandle, v14, (POBJECT_TYPE)CmKeyObjectType, v9, &Object, &HandleInformation);
  v16 = Object;
  v42 = Object;
  v32 = Key;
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
      v32 = -1073741789;
      goto LABEL_35;
    }
    *(_OWORD *)KeyInformation = 0LL;
    *((_OWORD *)KeyInformation + 1) = 0LL;
    *((_QWORD *)KeyInformation + 4) = 0LL;
    *((_DWORD *)KeyInformation + 5) = *(_DWORD *)(v16[1] + 96LL);
    goto LABEL_33;
  }
  if ( CmpTraceRoutine )
  {
    v43 = *((_QWORD *)Object + 1);
  }
  if ( ((KeyInformationClass - 3) & 0xFFFFFFFB) == 0 && !HandleInformation.GrantedAccess )
  {
    Key = -1073741790;
    goto LABEL_34;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v35 = 1;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    v19 = (unsigned __int16 *)Object;
    *(_QWORD *)&v57 = Object;
    DWORD2(v57) = KeyInformationClass;
    *(_QWORD *)&v58 = KeyInformation;
    DWORD2(v58) = v5;
    *(_QWORD *)&v59 = v39;
    LOBYTE(v18) = 1;
    v20 = CmpCallCallBacksEx(7, (unsigned int)&v57, 0, v18, 22, (__int64)Object, (__int64)v45);
    Key = v20;
    v32 = v20;
    if ( v20 >= 0 )
    {
      v34 = 1;
      goto LABEL_29;
    }
    if ( v20 != -1073740541 )
    {
      goto LABEL_35;
    }
LABEL_33:
    Key = 0;
LABEL_34:
    v32 = Key;
    goto LABEL_35;
  }
  v19 = (unsigned __int16 *)Object;
LABEL_29:
  if ( KeyInformationClass == KeyHandleTagsInformation )
  {
    *(_DWORD *)v39 = 4;
    if ( (unsigned int)v5 < 4 )
    {
      Key = -1073741789;
      v32 = -1073741789;
      goto LABEL_35;
    }
    *(_DWORD *)KeyInformation = v19[25];
    goto LABEL_33;
  }
  Key = CmKeyBodyRemapToVirtualForEnum((__int64 *)&v42, v33, v14, &v44);
  v32 = Key;
  if ( Key >= 0 )
  {
    v61.StaticBitmap[3] = (unsigned __int64)KeyInformation;
    if ( !(_DWORD)v5 )
    {
      v61.StaticBitmap[4] = 0LL;
      goto LABEL_64;
    }
    if ( !*((_QWORD *)&CmpRegistryProcess + 1) || !v33 && (unsigned __int64)KeyInformation > 0x7FFFFFFEFFFFLL )
    {
      goto LABEL_77;
    }
    if ( (unsigned int)dword_140E09FD8 > 5 && (qword_140E09FE8 & 4) != 0 && (qword_140E09FF0 & 4) == qword_140E09FF0 )
    {
      v47 = 1LL;
      v61.StaticBitmap[23] = (unsigned __int64)&v47;
      v61.StaticBitmap[24] = 8LL;
      v36 = 2;
      v61.StaticBitmap[25] = (unsigned __int64)&v36;
      v61.StaticBitmap[26] = 1LL;
      v28 = v5;
      if ( (((_DWORD)v5 - 1) & (unsigned int)v5) != 0 )
      {
        v29 = -1;
        do
        {
          ++v29;
          v28 >>= 1;
        }
        while ( v28 );
        v28 = 1 << (v29 + 1);
      }
      v48 = v28;
      v61.StaticBitmap[27] = (unsigned __int64)&v48;
      v61.StaticBitmap[28] = 8LL;
      tlgWriteAgg(
        (__int64)&dword_140E09FD8,
        (unsigned __int8 *)byte_1400566A7,
        v23,
        5u,
        (struct _EVENT_DATA_DESCRIPTOR *)&v61.StaticBitmap[19]);
    }
    if ( v5 > 0x40 )
    {
      if ( v5 <= 0x1000 )
      {
        v26 = ExAllocateFromLookasideListEx(&CmpBounceBufferLookaside);
        KeyInformation = v26;
        if ( v26 )
        {
          memset_0(v26, 0, v5);
          LOBYTE(v61.StaticBitmap[5]) |= 1u;
LABEL_77:
          v61.StaticBitmap[4] = (unsigned __int64)KeyInformation;
          goto LABEL_64;
        }
      }
      TransientPoolWithQuota = (char *)CmpAllocateTransientPoolWithQuota(v22, v5, 0x42424D43u);
      if ( !TransientPoolWithQuota )
      {
        Key = -1073741670;
LABEL_65:
        v32 = Key;
        if ( Key >= 0 )
        {
          Key = CmQueryKey(
                  (__int64)v42,
                  (__int64)v44,
                  KeyInformationClass,
                  (unsigned int *)v61.StaticBitmap[4],
                  v5,
                  (__int64)&v40);
          v32 = Key;
          if ( Key >= 0 || Key == -2147483643 || Key == -1073741789 )
          {
            v25 = v40;
            *(_DWORD *)v39 = v40;
            if ( Key != -1073741789 )
            {
              if ( (unsigned int)v5 >= v25 )
              {
                LODWORD(v5) = v25;
              }
              if ( v61.StaticBitmap[3] != v61.StaticBitmap[4] )
              {
                memmove((void *)v61.StaticBitmap[3], (const void *)v61.StaticBitmap[4], (unsigned int)v5);
              }
            }
          }
        }
        goto LABEL_35;
      }
    }
    else
    {
      memset_0((char *)&v61.StaticBitmap[5] + 1, 0, v5);
      TransientPoolWithQuota = (char *)&v61.StaticBitmap[5] + 1;
    }
    v61.StaticBitmap[4] = (unsigned __int64)TransientPoolWithQuota;
LABEL_64:
    Key = 0;
    goto LABEL_65;
  }
LABEL_35:
  if ( v44 )
  {
    ObfDereferenceObject(v44);
  }
  if ( v34 )
  {
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v45[0] != v45 )
    {
      v51 = 0;
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0;
      v49 = v42;
      v50 = Key;
      v53 = Key;
      v52 = &v57;
      CmpCallCallBacksEx(22, (unsigned int)&v49, 0, 0, 22, (__int64)v42, (__int64)v45);
      Key = v53;
    }
    v32 = Key;
  }
  if ( v35 )
  {
    KeLeaveCriticalRegionThread();
    Key = v32;
  }
  if ( v42 )
  {
    ObfDereferenceObject(v42);
  }
  if ( v61.StaticBitmap[4]
    && v61.StaticBitmap[4] != v61.StaticBitmap[3]
    && (_KAFFINITY_EX *)v61.StaticBitmap[4] != (_KAFFINITY_EX *)((char *)&v61.StaticBitmap[5] + 1) )
  {
    if ( (v61.StaticBitmap[5] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v61.StaticBitmap[4]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v61.StaticBitmap[4]);
    }
  }
  if ( CmpTraceRoutine )
  {
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(0xDu, (__int64)&v61.StaticBitmap[15], Key, KeyInformationClass, v43, 0LL);
    }
    else
    {
      v31 = v43;
      LOBYTE(v31) = 13;
      guard_dispatch_icall_no_overrides(
        v31,
        &v61.StaticBitmap[15],
        (unsigned int)Key,
        (unsigned int)KeyInformationClass,
        v43,
        0LL);
    }
  }
  if ( v37 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v61);
  return Key;
}
