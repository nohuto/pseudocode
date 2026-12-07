/*
 * XREFs of NtSetInformationKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmpAcquireShutdownRundown
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpIsSystemEntity
 *     CmpReleaseShutdownRundown
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     EtwGetKernelTraceTimestamp
 *     EtwpTraceRegistry
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 *     ObReferenceObjectByHandle
 *     SeCaptureSubjectContext
 */

NTSTATUS NtSetInformationKey(
        HANDLE KeyHandle,
        KEY_SET_INFORMATION_CLASS KeySetInformationClass,
        PVOID KeySetInformation,
        ULONG KeySetInformationLength)
{
  char v6; // r12
  _QWORD *v7; // rbx
  char v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char v12; // r13
  KPROCESSOR_MODE PreviousMode; // r12
  unsigned int v14; // ecx
  ACCESS_MASK v15; // edx
  int v16; // esi
  PVOID v17; // rax
  char v18; // dl
  struct _KTHREAD *CurrentThread; // rax
  char v20; // r15
  _KPROCESS *Process; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v23; // rtt
  HANDLE v25; // rcx
  KPROCESSOR_MODE v26; // r9
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  KPROCESSOR_MODE v30; // r9
  int v31; // eax
  char v32; // [rsp+40h] [rbp-168h]
  char v33; // [rsp+41h] [rbp-167h]
  char v34; // [rsp+42h] [rbp-166h]
  PVOID v35; // [rsp+48h] [rbp-160h] BYREF
  __int64 v36; // [rsp+50h] [rbp-158h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-150h] BYREF
  __int64 v38; // [rsp+60h] [rbp-148h]
  PVOID v39; // [rsp+68h] [rbp-140h] BYREF
  int v40; // [rsp+70h] [rbp-138h] BYREF
  PVOID v41; // [rsp+78h] [rbp-130h] BYREF
  _QWORD v42[2]; // [rsp+80h] [rbp-128h] BYREF
  PVOID Object; // [rsp+90h] [rbp-118h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v44; // [rsp+98h] [rbp-110h] BYREF
  int v45; // [rsp+B8h] [rbp-F0h]
  __int128 v46; // [rsp+C0h] [rbp-E8h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-D8h]
  __int128 v48; // [rsp+E0h] [rbp-C8h]
  __int64 v49; // [rsp+F0h] [rbp-B8h]
  __int128 v50; // [rsp+F8h] [rbp-B0h] BYREF
  __int128 *v51; // [rsp+108h] [rbp-A0h]
  int v52; // [rsp+110h] [rbp-98h]
  __int128 v53; // [rsp+114h] [rbp-94h]
  __int64 v54; // [rsp+124h] [rbp-84h]
  int v55; // [rsp+12Ch] [rbp-7Ch]
  __int128 v56; // [rsp+130h] [rbp-78h] BYREF
  __int64 v57; // [rsp+140h] [rbp-68h]
  LARGE_INTEGER v58[4]; // [rsp+148h] [rbp-60h] BYREF

  LODWORD(v39) = KeySetInformationLength;
  Handle = KeyHandle;
  v56 = 0LL;
  v57 = 0LL;
  v45 = 0;
  v36 = 0LL;
  memset(v58, 0, sizeof(v58));
  v38 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v58, 0x20000u);
  }
  v6 = 0;
  v34 = 0;
  v7 = 0LL;
  v35 = 0LL;
  v33 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v42[1] = v42;
  v42[0] = v42;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v56);
  v40 = 0;
  v8 = 0;
  memset(&v44, 0, sizeof(v44));
  v12 = CmpAcquireShutdownRundown(v10, v9, v11);
  if ( !v12 )
  {
    v16 = -1073741431;
    v20 = 0;
    goto LABEL_24;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( KeySetInformationClass == KeyWow64FlagsInformation )
  {
    goto LABEL_5;
  }
  if ( KeySetInformationClass )
  {
    if ( KeySetInformationClass != KeyControlFlagsInformation
      && KeySetInformationClass != KeySetVirtualizationInformation )
    {
      if ( KeySetInformationClass == KeySetDebugInformation )
      {
LABEL_5:
        v32 = 1;
LABEL_6:
        v14 = 4;
        goto LABEL_7;
      }
      if ( KeySetInformationClass != KeySetHandleTagsInformation )
      {
        if ( CmpTraceRoutine )
        {
          v25 = Handle;
          if ( Handle )
          {
            v26 = KeGetCurrentThread()->PreviousMode;
            Handle = 0LL;
            if ( ObReferenceObjectByHandle(v25, 0, (POBJECT_TYPE)CmKeyObjectType, v26, &Handle, 0LL) >= 0 )
            {
              v38 = *((_QWORD *)Handle + 1);
              ObfDereferenceObject(Handle);
            }
          }
        }
        v16 = -1073741821;
        v7 = v35;
        goto LABEL_57;
      }
    }
    v32 = 0;
    goto LABEL_6;
  }
  v14 = 8;
  v32 = 1;
LABEL_7:
  if ( (_DWORD)v39 != v14 )
  {
    if ( CmpTraceRoutine )
    {
      if ( Handle )
      {
        v30 = KeGetCurrentThread()->PreviousMode;
        v39 = 0LL;
        if ( ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, v30, &v39, 0LL) >= 0 )
        {
          v38 = *((_QWORD *)v39 + 1);
          ObfDereferenceObject(v39);
        }
      }
    }
    v16 = -1073741820;
    v7 = v35;
    v6 = 0;
    v20 = 0;
    goto LABEL_24;
  }
  memmove(&v36, KeySetInformation, v14);
  Object = 0LL;
  v15 = 0;
  if ( KeySetInformationClass != KeySetHandleTagsInformation )
  {
    v15 = 2;
  }
  v16 = ObReferenceObjectByHandle(Handle, v15, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &Object, 0LL);
  v7 = Object;
  v35 = Object;
  v17 = Object;
  if ( v16 != -1073741790 )
  {
    v18 = 0;
    goto LABEL_12;
  }
  if ( !v32 )
  {
    v16 = -1073741790;
    v6 = 0;
    v20 = 0;
    goto LABEL_24;
  }
  SeCaptureSubjectContext(&v44);
  v8 = 1;
  if ( !CmpVEEnabled )
  {
LABEL_74:
    v16 = -1073741790;
    v6 = 0;
    v20 = 0;
    goto LABEL_24;
  }
  if ( CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &v44, &v40) )
  {
    v7 = v35;
    goto LABEL_74;
  }
  v41 = 0LL;
  v16 = ObReferenceObjectByHandle(Handle, 0x20019u, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v41, 0LL);
  v7 = v41;
  v35 = v41;
  if ( v16 < 0 )
  {
    goto LABEL_57;
  }
  if ( !CmKeyBodyNeedsVirtualImage((__int64)v41) )
  {
    v16 = -1073741790;
    v6 = 0;
    v20 = 0;
    goto LABEL_24;
  }
  v16 = 0;
  v18 = 1;
  v33 = 1;
  v17 = v7;
LABEL_12:
  v8 = v18;
  if ( v16 < 0 )
  {
LABEL_57:
    v6 = 0;
    v20 = 0;
    goto LABEL_24;
  }
  if ( CmpTraceRoutine && v17 )
  {
    v38 = v7[1];
  }
  if ( KeySetInformationClass == KeySetHandleTagsInformation )
  {
LABEL_15:
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount )
    {
      if ( !CmpIsRegistryLockAcquired() )
      {
        v7 = v35;
        *(_QWORD *)&v46 = v35;
        DWORD2(v46) = KeySetInformationClass;
        *(_QWORD *)&v47 = &v36;
        DWORD2(v47) = (_DWORD)v39;
        v16 = CmpCallCallBacksEx(3, &v46, 0LL, 1, 18, (__int64)v35, (__int64)v42);
        if ( v16 < 0 )
        {
          v8 = v33;
          v27 = 0;
          if ( v16 != -1073740541 )
          {
            v27 = v16;
          }
          v16 = v27;
          v6 = 0;
          goto LABEL_23;
        }
        v34 = 1;
        v18 = v33;
LABEL_19:
        if ( v18 )
        {
          v16 = CmKeyBodyReplicateToVirtual((__int64 **)&v35, PreviousMode, 2u, (__int64 *)&v44, (__int64)&v40);
          v18 = v33;
          v8 = v33;
          v7 = v35;
          if ( v16 < 0 )
          {
            goto LABEL_22;
          }
        }
        v8 = v18;
        if ( KeySetInformationClass == KeySetHandleTagsInformation )
        {
          *((_WORD *)v7 + 25) = v36;
          v16 = 0;
        }
        else
        {
          if ( KeySetInformationClass )
          {
            if ( KeySetInformationClass != KeyWow64FlagsInformation
              && KeySetInformationClass != KeyControlFlagsInformation
              && (unsigned int)(KeySetInformationClass - 3) > 1 )
            {
              goto LABEL_22;
            }
            v31 = CmSetKeyFlags(v7, KeySetInformationClass, v36);
          }
          else
          {
            v31 = CmSetLastWriteTimeKey(v7, &v36);
          }
          v16 = v31;
          v8 = v33;
        }
LABEL_22:
        v6 = v34;
LABEL_23:
        v20 = 1;
        goto LABEL_24;
      }
      v18 = v33;
    }
    v7 = v35;
    goto LABEL_19;
  }
  v29 = v7[1];
  if ( (*(_DWORD *)(v29 + 8) & 0x80u) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v29 + 32) + 160LL) & 0x100000) == 0 )
    {
      goto LABEL_15;
    }
    v16 = -1073741790;
    v6 = 0;
    v20 = 0;
  }
  else
  {
    v16 = -1073741790;
    v6 = 0;
    v20 = 0;
  }
LABEL_24:
  if ( v8 )
  {
    if ( SeTokenLeakTracking )
    {
      if ( v44.PrimaryToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v44.PrimaryToken + 143) + 284LL));
        if ( v44.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      if ( v44.ClientToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v44.ClientToken + 143) + 284LL));
        if ( v44.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    Process = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&Process[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
    do
    {
      if ( (ActiveProcessors ^ (unsigned __int64)v44.PrimaryToken) >= 0xF )
      {
        ObfDereferenceObjectWithTag(v44.PrimaryToken, 'uSeS');
        goto LABEL_31;
      }
      v23 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&Process[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
    }
    while ( v23 != ActiveProcessors );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)v44.PrimaryToken - 48, 0, 1u, 0x75536553u);
    }
LABEL_31:
    if ( v44.ClientToken )
    {
      ObfDereferenceObjectWithTag(v44.ClientToken, 'uSeS');
    }
    v7 = v35;
  }
  if ( v6 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v42[0] != v42 )
  {
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0;
    *(_QWORD *)&v50 = v7;
    *((_QWORD *)&v50 + 1) = (unsigned int)v16;
    v52 = v16;
    v51 = &v46;
    CmpCallCallBacksEx(18, &v50, 0LL, 0, 18, (__int64)v7, (__int64)v42);
    v16 = v52;
  }
  if ( v20 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v7 = v35;
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( CmpTraceRoutine )
  {
    v28 = v38;
    LOBYTE(v28) = 20;
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(0x14u, (__int64)v58, v16, 0, v38, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v28, v58, (unsigned int)v16, 0LL, v38, 0LL);
    }
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v56);
  return v16;
}
