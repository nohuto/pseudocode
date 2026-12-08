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
  BOOLEAN v9; // r13
  KPROCESSOR_MODE PreviousMode; // r12
  unsigned int v11; // ecx
  ACCESS_MASK v12; // edx
  int v13; // esi
  PVOID v14; // rax
  char v15; // dl
  struct _KTHREAD *CurrentThread; // rax
  char v17; // r15
  _KPROCESS *Process; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v20; // rtt
  HANDLE v22; // rcx
  KPROCESSOR_MODE v23; // r9
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  KPROCESSOR_MODE v27; // r9
  int v28; // eax
  char v29; // [rsp+40h] [rbp-168h]
  char v30; // [rsp+41h] [rbp-167h]
  char v31; // [rsp+42h] [rbp-166h]
  PVOID v32; // [rsp+48h] [rbp-160h] BYREF
  __int64 v33; // [rsp+50h] [rbp-158h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-150h] BYREF
  __int64 v35; // [rsp+60h] [rbp-148h]
  PVOID v36; // [rsp+68h] [rbp-140h] BYREF
  int v37; // [rsp+70h] [rbp-138h] BYREF
  PVOID v38; // [rsp+78h] [rbp-130h] BYREF
  _QWORD v39[2]; // [rsp+80h] [rbp-128h] BYREF
  PVOID Object; // [rsp+90h] [rbp-118h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v41; // [rsp+98h] [rbp-110h] BYREF
  int v42; // [rsp+B8h] [rbp-F0h]
  __int128 v43; // [rsp+C0h] [rbp-E8h] BYREF
  __int128 v44; // [rsp+D0h] [rbp-D8h]
  __int128 v45; // [rsp+E0h] [rbp-C8h]
  __int64 v46; // [rsp+F0h] [rbp-B8h]
  __int128 v47; // [rsp+F8h] [rbp-B0h] BYREF
  __int128 *v48; // [rsp+108h] [rbp-A0h]
  int v49; // [rsp+110h] [rbp-98h]
  __int128 v50; // [rsp+114h] [rbp-94h]
  __int64 v51; // [rsp+124h] [rbp-84h]
  int v52; // [rsp+12Ch] [rbp-7Ch]
  __int128 v53; // [rsp+130h] [rbp-78h] BYREF
  __int64 v54; // [rsp+140h] [rbp-68h]
  LARGE_INTEGER v55[4]; // [rsp+148h] [rbp-60h] BYREF

  LODWORD(v36) = KeySetInformationLength;
  Handle = KeyHandle;
  v53 = 0LL;
  v54 = 0LL;
  v42 = 0;
  v33 = 0LL;
  memset(v55, 0, sizeof(v55));
  v35 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v55, 0x20000u);
  }
  v6 = 0;
  v31 = 0;
  v7 = 0LL;
  v32 = 0LL;
  v30 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v39[1] = v39;
  v39[0] = v39;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v53);
  v37 = 0;
  v8 = 0;
  memset(&v41, 0, sizeof(v41));
  v9 = CmpAcquireShutdownRundown();
  if ( !v9 )
  {
    v13 = -1073741431;
    v17 = 0;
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
        v29 = 1;
LABEL_6:
        v11 = 4;
        goto LABEL_7;
      }
      if ( KeySetInformationClass != KeySetHandleTagsInformation )
      {
        if ( CmpTraceRoutine )
        {
          v22 = Handle;
          if ( Handle )
          {
            v23 = KeGetCurrentThread()->PreviousMode;
            Handle = 0LL;
            if ( ObReferenceObjectByHandle(v22, 0, (POBJECT_TYPE)CmKeyObjectType, v23, &Handle, 0LL) >= 0 )
            {
              v35 = *((_QWORD *)Handle + 1);
              ObfDereferenceObject(Handle);
            }
          }
        }
        v13 = -1073741821;
        v7 = v32;
        goto LABEL_57;
      }
    }
    v29 = 0;
    goto LABEL_6;
  }
  v11 = 8;
  v29 = 1;
LABEL_7:
  if ( (_DWORD)v36 != v11 )
  {
    if ( CmpTraceRoutine )
    {
      if ( Handle )
      {
        v27 = KeGetCurrentThread()->PreviousMode;
        v36 = 0LL;
        if ( ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, v27, &v36, 0LL) >= 0 )
        {
          v35 = *((_QWORD *)v36 + 1);
          ObfDereferenceObject(v36);
        }
      }
    }
    v13 = -1073741820;
    v7 = v32;
    v6 = 0;
    v17 = 0;
    goto LABEL_24;
  }
  memmove(&v33, KeySetInformation, v11);
  Object = 0LL;
  v12 = 0;
  if ( KeySetInformationClass != KeySetHandleTagsInformation )
  {
    v12 = 2;
  }
  v13 = ObReferenceObjectByHandle(Handle, v12, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &Object, 0LL);
  v7 = Object;
  v32 = Object;
  v14 = Object;
  if ( v13 != -1073741790 )
  {
    v15 = 0;
    goto LABEL_12;
  }
  if ( !v29 )
  {
    v13 = -1073741790;
    v6 = 0;
    v17 = 0;
    goto LABEL_24;
  }
  SeCaptureSubjectContext(&v41);
  v8 = 1;
  if ( !CmpVEEnabled )
  {
LABEL_74:
    v13 = -1073741790;
    v6 = 0;
    v17 = 0;
    goto LABEL_24;
  }
  if ( CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &v41, &v37) )
  {
    v7 = v32;
    goto LABEL_74;
  }
  v38 = 0LL;
  v13 = ObReferenceObjectByHandle(Handle, 0x20019u, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v38, 0LL);
  v7 = v38;
  v32 = v38;
  if ( v13 < 0 )
  {
    goto LABEL_57;
  }
  if ( !CmKeyBodyNeedsVirtualImage((__int64)v38) )
  {
    v13 = -1073741790;
    v6 = 0;
    v17 = 0;
    goto LABEL_24;
  }
  v13 = 0;
  v15 = 1;
  v30 = 1;
  v14 = v7;
LABEL_12:
  v8 = v15;
  if ( v13 < 0 )
  {
LABEL_57:
    v6 = 0;
    v17 = 0;
    goto LABEL_24;
  }
  if ( CmpTraceRoutine && v14 )
  {
    v35 = v7[1];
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
        v7 = v32;
        *(_QWORD *)&v43 = v32;
        DWORD2(v43) = KeySetInformationClass;
        *(_QWORD *)&v44 = &v33;
        DWORD2(v44) = (_DWORD)v36;
        v13 = CmpCallCallBacksEx(3, &v43, 0LL, 1, 18, (__int64)v32, (__int64)v39);
        if ( v13 < 0 )
        {
          v8 = v30;
          v24 = 0;
          if ( v13 != -1073740541 )
          {
            v24 = v13;
          }
          v13 = v24;
          v6 = 0;
          goto LABEL_23;
        }
        v31 = 1;
        v15 = v30;
LABEL_19:
        if ( v15 )
        {
          v13 = CmKeyBodyReplicateToVirtual((__int64 **)&v32, PreviousMode, 2u, (__int64 *)&v41, (__int64)&v37);
          v15 = v30;
          v8 = v30;
          v7 = v32;
          if ( v13 < 0 )
          {
            goto LABEL_22;
          }
        }
        v8 = v15;
        if ( KeySetInformationClass == KeySetHandleTagsInformation )
        {
          *((_WORD *)v7 + 25) = v33;
          v13 = 0;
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
            v28 = CmSetKeyFlags(v7, KeySetInformationClass, v33);
          }
          else
          {
            v28 = CmSetLastWriteTimeKey(v7, &v33);
          }
          v13 = v28;
          v8 = v30;
        }
LABEL_22:
        v6 = v31;
LABEL_23:
        v17 = 1;
        goto LABEL_24;
      }
      v15 = v30;
    }
    v7 = v32;
    goto LABEL_19;
  }
  v26 = v7[1];
  if ( (*(_DWORD *)(v26 + 8) & 0x80u) == 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v26 + 32) + 160LL) & 0x100000) == 0 )
    {
      goto LABEL_15;
    }
    v13 = -1073741790;
    v6 = 0;
    v17 = 0;
  }
  else
  {
    v13 = -1073741790;
    v6 = 0;
    v17 = 0;
  }
LABEL_24:
  if ( v8 )
  {
    if ( SeTokenLeakTracking )
    {
      if ( v41.PrimaryToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v41.PrimaryToken + 143) + 284LL));
        if ( v41.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      if ( v41.ClientToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v41.ClientToken + 143) + 284LL));
        if ( v41.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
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
      if ( (ActiveProcessors ^ (unsigned __int64)v41.PrimaryToken) >= 0xF )
      {
        ObfDereferenceObjectWithTag(v41.PrimaryToken, 'uSeS');
        goto LABEL_31;
      }
      v20 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&Process[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
    }
    while ( v20 != ActiveProcessors );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)v41.PrimaryToken - 48, 0, 1u, 0x75536553u);
    }
LABEL_31:
    if ( v41.ClientToken )
    {
      ObfDereferenceObjectWithTag(v41.ClientToken, 'uSeS');
    }
    v7 = v32;
  }
  if ( v6 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v39[0] != v39 )
  {
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0;
    *(_QWORD *)&v47 = v7;
    *((_QWORD *)&v47 + 1) = (unsigned int)v13;
    v49 = v13;
    v48 = &v43;
    CmpCallCallBacksEx(18, &v47, 0LL, 0, 18, (__int64)v7, (__int64)v39);
    v13 = v49;
  }
  if ( v17 )
  {
    KeLeaveCriticalRegionThread();
    v7 = v32;
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( CmpTraceRoutine )
  {
    v25 = v35;
    LOBYTE(v25) = 20;
    if ( (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine == EtwpTraceRegistry )
    {
      EtwpTraceRegistry(0x14u, (__int64)v55, v13, 0, v35, 0LL);
    }
    else
    {
      guard_dispatch_icall_no_overrides(v25, v55, (unsigned int)v13, 0LL, v35, 0LL);
    }
  }
  if ( v9 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v53);
  return v13;
}
