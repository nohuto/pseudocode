/*
 * XREFs of ObOpenObjectByPointer
 * Callers:
 *     CmConvertHandleToKernelHandle
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmLoadDifferencingKey
 *     CmpInitializeRegistryProcess
 *     DbgkOpenProcessDebugPort
 *     DbgkpOpenHandles
 *     DbgkUserReportWorkRoutine
 *     EtwpCapturePreviousRegistryData
 *     EtwpOpenConsumer
 *     ExGetNextProcess
 *     IopInvalidateVolumesForDevice
 *     MiOpenSpecialPurposeMemory
 *     MmManagePartitionGetMemoryEvents
 *     NtCreateCpuPartition
 *     NtCreateWorkerFactory
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtOpenPrivateNamespace
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtQueryInformationProcess
 *     ObInitServerSilo
 *     ObOpenObjectByPointerWithTag
 *     ObpSetDeviceMap
 *     PfTStart
 *     PiCMDuplicateRegistryHandle
 *     PiCMOpenObjectKey
 *     PopEtEnergyTrackerQueryDxgProcessEnergyValues
 *     PsOpenProcess
 *     PsOpenThread
 *     PspBuildCreateProcessContext
 *     PspCombineSecurityDomains
 *     PspCreateObjectHandle
 *     PspOneDirectionSecurityDomainCombine
 *     SmGetRegistrationInfo
 *     SmKmFileInfoDuplicate
 *     sub_140A0BF74
 *     TtmiOpenDefaultTerminal
 *     VrpPostEnumerateKey
 *     VrpPreLoadKey
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpCreateHandle
 *     ObpPushStackInfo
 *     ObReferenceObjectByPointerWithTag
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SepCreateAccessStateFromSubjectContext
 *     SepDeleteAccessState
 */

NTSTATUS __stdcall ObOpenObjectByPointer(
        PVOID Object,
        ULONG HandleAttributes,
        PACCESS_STATE PassedAccessState,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        PHANDLE Handle)
{
  _QWORD *v10; // r13
  POBJECT_TYPE v11; // rdi
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // r12
  ULONG_PTR v15; // rax
  NTSTATUS v16; // ebx
  NTSTATUS v17; // edi
  unsigned __int64 v18; // r8
  _KPROCESS *v19; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v21; // rtt
  PACCESS_TOKEN v22; // rcx
  _QWORD *PrimaryToken; // rax
  _QWORD *ClientToken; // rax
  _QWORD *v26; // [rsp+68h] [rbp-1F0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-1E8h]
  __int64 v28; // [rsp+80h] [rbp-1D8h]
  struct _KTHREAD *v29; // [rsp+88h] [rbp-1D0h]
  _QWORD v30[20]; // [rsp+90h] [rbp-1C8h] BYREF
  _QWORD v31[28]; // [rsp+130h] [rbp-128h] BYREF

  memset_0(v31, 0, sizeof(v31));
  memset_0(v30, 0, sizeof(v30));
  v10 = 0LL;
  v11 = ObjectType;
  *Handle = 0LL;
  result = ObReferenceObjectByPointerWithTag(Object, 0, ObjectType, AccessMode, 'nHbO');
  if ( result >= 0 )
  {
    if ( !ObjectType )
    {
      v11 = (POBJECT_TYPE)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8)];
    }
    if ( (HandleAttributes & v11->TypeInfo.InvalidAttributes) != 0
      || (*((char *)Object - 21) & 1) != 0 && *((_QWORD *)Object - 2) )
    {
      ++ObpInvalidOpenByPointer;
      ObfDereferenceObjectWithTag(Object, 'nHbO');
      return STATUS_INVALID_PARAMETER;
    }
    if ( !PassedAccessState )
    {
      CurrentThread = KeGetCurrentThread();
      v27 = 0LL;
      Process = (__int64)CurrentThread->ApcState.Process;
      v28 = *(_QWORD *)(Process + 464);
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v29 = KeGetCurrentThread();
        PspLockThreadSecurityShared((__int64)CurrentThread, (__int64)v29);
        if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
        {
          v10 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
          ObfReferenceObjectWithTag(v10, 'uSeS');
          LODWORD(v27) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
        }
        PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v29);
      }
      v26 = v10;
      v15 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
      *((_QWORD *)&v27 + 1) = v15;
      if ( SeTokenLeakTracking )
      {
        if ( v15 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 1144) + 284LL));
          if ( v15 == SepTokenLeakToken )
          {
            __debugbreak();
          }
          v10 = v26;
        }
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10[143] + 284LL));
          if ( v26 == (_QWORD *)SepTokenLeakToken )
          {
            __debugbreak();
          }
        }
      }
      v16 = SepCreateAccessStateFromSubjectContext(
              &v26,
              v30,
              v31,
              DesiredAccess,
              &v11->TypeInfo.GenericMapping.GenericRead);
      if ( v16 < 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'nHbO');
        return v16;
      }
      PassedAccessState = (PACCESS_STATE)v30;
    }
    v17 = ObpCreateHandle(
            1,
            (__int64)Object,
            0,
            (__int64)PassedAccessState,
            0,
            HandleAttributes,
            AccessMode,
            0LL,
            0,
            0LL,
            (unsigned __int64 *)Handle);
    if ( v17 < 0 )
    {
      ObfDereferenceObjectWithTag(Object, 'nHbO');
    }
    if ( PassedAccessState == (PACCESS_STATE)v30 )
    {
      SepDeleteAccessState((__int64)PassedAccessState);
      if ( SeTokenLeakTracking )
      {
        PrimaryToken = PassedAccessState->SubjectSecurityContext.PrimaryToken;
        if ( PrimaryToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(PrimaryToken[143] + 284LL));
          if ( PassedAccessState->SubjectSecurityContext.PrimaryToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
        }
        ClientToken = PassedAccessState->SubjectSecurityContext.ClientToken;
        if ( ClientToken )
        {
          _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
          if ( PassedAccessState->SubjectSecurityContext.ClientToken == (PACCESS_TOKEN)SepTokenLeakToken )
          {
            __debugbreak();
          }
        }
      }
      v18 = (unsigned __int64)PassedAccessState->SubjectSecurityContext.PrimaryToken;
      v19 = KeGetCurrentThread()->ApcState.Process;
      _m_prefetchw(&v19[1].ActiveProcessors);
      ActiveProcessors = (signed __int64)v19[1].ActiveProcessors;
      do
      {
        if ( (v18 ^ ActiveProcessors) >= 0xF )
        {
          ObfDereferenceObjectWithTag((PVOID)v18, 'uSeS');
          goto LABEL_20;
        }
        v21 = ActiveProcessors;
        ActiveProcessors = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)&v19[1].ActiveProcessors,
                             ActiveProcessors + 1,
                             ActiveProcessors);
      }
      while ( v21 != ActiveProcessors );
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v18 - 48);
      }
LABEL_20:
      v22 = PassedAccessState->SubjectSecurityContext.ClientToken;
      PassedAccessState->SubjectSecurityContext.PrimaryToken = 0LL;
      if ( v22 )
      {
        ObfDereferenceObjectWithTag(v22, 'uSeS');
      }
      PassedAccessState->SubjectSecurityContext.ClientToken = 0LL;
    }
    return v17;
  }
  return result;
}
