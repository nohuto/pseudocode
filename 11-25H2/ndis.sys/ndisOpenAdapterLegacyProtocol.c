/*
 * XREFs of ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 * Callers:
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     NdisOpenAdapter
 * Callees:
 *     ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?CreateDynamicBinding@BindStack@Ndis@@QEAAPEAUNDIS_BIND_PROTOCOL_LINK@@AEAV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@PEAU_NDIS_MINIPORT_BLOCK@@W4Flags@BindSource@2@@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisInvokeOpenAdapterComplete@@_Y2PAGE@@AXPEAU_NDIS_OPEN_BLOCK@@H@Z
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisRemoveOpenFromGlobalList@@YAEPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NdisTraceLoggingProtocolBindGeneration@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     _guard_dispatch_icall
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     ndisFindRootDevice
 *     ndisPktMonOpenRegister
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 *     WPP_RECORDER_SF_qZZ
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisOpenAdapterLegacyProtocol(
        int *a1,
        int *a2,
        void **a3,
        unsigned int *a4,
        enum _NDIS_MEDIUM *a5,
        unsigned int a6,
        __int64 NewIrql,
        void *a8,
        struct _UNICODE_STRING *a9,
        char a10,
        struct _NDIS_MINIPORT_BLOCK *a11,
        int *a12)
{
  struct _NDIS_OPEN_BLOCK *OpenBlock; // rdi
  struct _STRING *v14; // rbx
  char *Pool2; // r12
  UNICODE_STRING *v17; // r15
  __int64 v18; // r14
  bool v19; // al
  __int64 v20; // r9
  __int64 v21; // r8
  char v22; // r15
  bool v23; // cl
  struct _NDIS_MINIPORT_BLOCK *v24; // rdx
  struct NDIS_BIND_PROTOCOL_LINK *DynamicBinding; // r15
  __int64 v26; // r8
  __int64 v27; // r9
  int Buffer; // eax
  KIRQL v29; // al
  unsigned int v30; // eax
  enum _NDIS_MEDIUM *v31; // rdx
  enum _NDIS_MEDIUM *v32; // rdx
  struct _NDIS_MINIPORT_BLOCK *i; // rbx
  struct _NDIS_MINIPORT_BLOCK *v34; // rbx
  char v35; // r13
  struct _NDIS_MINIPORT_BLOCK *v36; // rbx
  KIRQL v37; // dl
  struct NDIS_BIND_LINK_BASE *CurrentLink; // rax
  struct _NDIS_MINIPORT_BLOCK *v39; // rdx
  int v40; // edx
  __int64 v41; // rcx
  __int64 v42; // rdx
  struct _NDIS_MINIPORT_BLOCK *v43; // rcx
  _NDIS_STATUS_UNBIND_WORKITEM *StatusUnbindWorkItem; // rcx
  __int64 v45; // rdx
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING *v48; // [rsp+58h] [rbp-A8h] BYREF
  struct _UNICODE_STRING *v49; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING String1; // [rsp+68h] [rbp-98h] BYREF
  int *v51; // [rsp+80h] [rbp-80h] BYREF
  void **v52; // [rsp+88h] [rbp-78h]
  unsigned int *v53; // [rsp+90h] [rbp-70h]
  enum _NDIS_MEDIUM *v54; // [rsp+98h] [rbp-68h]
  unsigned int v55; // [rsp+A0h] [rbp-60h]
  int v56; // [rsp+A4h] [rbp-5Ch]
  __int64 v57; // [rsp+A8h] [rbp-58h]
  void *v58; // [rsp+B0h] [rbp-50h]
  UNICODE_STRING *v59; // [rsp+B8h] [rbp-48h]
  char v60[208]; // [rsp+C0h] [rbp-40h] BYREF
  char v61; // [rsp+1A0h] [rbp+A0h]
  char v62; // [rsp+1A8h] [rbp+A8h]

  *(_QWORD *)&String1.Length = 2359330LL;
  OpenBlock = 0LL;
  a11 = 0LL;
  v14 = 0LL;
  v48 = 0LL;
  Pool2 = 0LL;
  v61 = 0;
  v62 = 0;
  v47 = 0LL;
  String1.Buffer = L"\\??\\ROOT#VMS_VSMP";
  v17 = a9;
  v18 = NewIrql;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      (__int64)a3,
      0x1Bu,
      MessageGuid,
      NewIrql,
      (unsigned __int16 *)(NewIrql + 72),
      &a9->Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  *a3 = 0LL;
  v19 = ndisReferenceProtocol((struct _NDIS_PROTOCOL_BLOCK *)v18, 9u);
  v21 = 1LL;
  if ( !v19 )
  {
    *a1 = -1073676286;
    v22 = 0;
    goto LABEL_85;
  }
  a10 = 1;
  NewIrql = (unsigned int)Feature_CheckProtocolMutexOwner__private_featureState;
  if ( (Feature_CheckProtocolMutexOwner__private_featureState & 0x10) == 0 )
  {
    LODWORD(NewIrql) = Feature_CheckProtocolMutexOwner__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_CheckProtocolMutexOwner__private_descriptor,
      Feature_CheckProtocolMutexOwner__private_featureState | 1,
      3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      NewIrql,
      3,
      (__int64)&Feature_CheckProtocolMutexOwner__private_descriptor);
    v21 = 1LL;
  }
  v23 = *(_QWORD *)(v18 + 416) != (_QWORD)KeGetCurrentThread();
  v49 = *(struct _UNICODE_STRING **)(v18 + 432);
  if ( v49 && !v23 )
  {
    v14 = *(struct _STRING **)(v18 + 456);
    v48 = *(struct _UNICODE_STRING **)(v18 + 440);
    a11 = (struct _NDIS_MINIPORT_BLOCK *)v14;
    goto LABEL_22;
  }
  ndisFindRootDevice(
    v17,
    (*(_DWORD *)(v18 + 64) & 0x20000000) != 0,
    &v49,
    (const struct _UNICODE_STRING **)&v48,
    &a11,
    44);
  v14 = (struct _STRING *)a11;
  if ( !a11 )
  {
    v21 = 1LL;
    v62 = 1;
LABEL_22:
    *(_QWORD *)(v18 + 432) = 0LL;
    if ( v14 && (Buffer = (int)v14[7].Buffer, v14 = (struct _STRING *)a11, (Buffer & 0x10000) != 0) )
    {
      if ( RtlPrefixUnicodeString(&String1, &a11->SymbolicLinkName, 1u) )
      {
        *a1 = -1073676281;
      }
      else
      {
        OpenBlock = ndisAllocateOpenBlock((struct _NDIS_MINIPORT_BLOCK *)v14, (struct _NDIS_PROTOCOL_BLOCK *)v18, 0);
        if ( OpenBlock )
        {
          v29 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
          OpenBlock->NextGlobalOpen = ndisGlobalOpenList;
          LOBYTE(NewIrql) = v29;
          ndisGlobalOpenList = OpenBlock;
          v61 = 1;
          KeReleaseSpinLock(&ndisGlobalOpenListLock, v29);
          OpenBlock->BindDeviceName = v49;
          OpenBlock->RootDeviceName = v48;
          OpenBlock->ProtocolBindingContext = a8;
          OpenBlock->MiniportHandle = (_NDIS_MINIPORT_BLOCK *)v14;
          OpenBlock->ProtocolHandle = (_NDIS_PROTOCOL_BLOCK *)v18;
          *a3 = OpenBlock;
          v30 = 0;
          if ( ((__int64)v14[35].Buffer & 0x80000001) == 0x80000001 )
          {
            if ( a6 )
            {
              v31 = a5;
              do
              {
                if ( *v31 == NdisMediumWan )
                {
                  break;
                }
                ++v30;
                ++v31;
              }
              while ( v30 < a6 );
            }
          }
          else if ( a6 )
          {
            v21 = *(unsigned int *)&v14[29].Length;
            v32 = a5;
            do
            {
              if ( *v32 == (_DWORD)v21 )
              {
                break;
              }
              ++v30;
              ++v32;
            }
            while ( v30 < a6 );
          }
          if ( v30 == a6 )
          {
            *a1 = -1073676263;
          }
          else
          {
            *a4 = v30;
            if ( (HIDWORD(v14[7].Buffer) & 0x40000000) != 0
              && (v47 = 0x100080180LL,
                  (unsigned int)ndisMDoMiniportOp((struct _NDIS_MINIPORT_BLOCK *)v14, 0, 0x1021Eu, &v47, 8u, 1u, 1u)) )
            {
              *a1 = -1073741823;
            }
            else
            {
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v14, (unsigned __int8 *)&NewIrql);
              if ( ((__int64)v14[7].Buffer & 0x40000) == 0 )
              {
                for ( i = a11; i->LockAcquired; NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(i) )
                {
                  i->MiniportThread = 0LL;
                  KeReleaseSpinLockFromDpcLevel(&i->Lock);
                  KeStallExecutionProcessor(1u);
                }
                i->LockAcquired = 1;
                a11->LockThread = KeGetCurrentThread();
              }
              v34 = a11;
              ndisMOpenAdapter(a1, OpenBlock, a11);
              if ( *a1 )
              {
                v35 = v62;
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_qqq(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    6u,
                    0x1Du,
                    (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
                    OpenBlock,
                    v18,
                    v34);
                }
                v35 = v62;
                if ( v62 )
                {
                  OpenBlock->OpenFlags |= 0x400000u;
                }
                if ( (a11->Flags & 0x20000000) != 0 || (a11->Flags & 0x20000) != 0 )
                {
                  v36 = a11;
                }
                else
                {
                  v36 = a11;
                  ndisMSwapOpenHandlers(a11, 2u);
                }
                if ( (v36->Flags & 0x20000) != 0 && OpenBlock->ProtocolHandle->CoAfRegisterNotifyHandler )
                {
                  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
                  if ( Pool2 )
                  {
                    ndisMReferenceOpen((__int64)OpenBlock, 0);
                    _InterlockedIncrement(&OpenBlock->PendingAfNotifications);
                    *(_QWORD *)Pool2 = OpenBlock;
                    *((_QWORD *)Pool2 + 3) = ndisMFinishQueuedPendingOpen;
                    *((_QWORD *)Pool2 + 4) = Pool2;
                    *((_QWORD *)Pool2 + 1) = 0LL;
                  }
                  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_q(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      0x13u,
                      0x1Eu,
                      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
                      OpenBlock);
                  }
                }
              }
              v14 = (struct _STRING *)a11;
              if ( (a11->Flags & 0x40000) == 0 )
              {
                a11->LockAcquired = 0;
                v14[116].Buffer = 0LL;
              }
              v37 = NewIrql;
              v14[32].Buffer = 0LL;
              KeReleaseSpinLock((PKSPIN_LOCK)&v14[6].Length, v37);
              if ( !*a1 )
              {
                Ndis::BindEngine::BeginPolicyUpdates((Ndis::BindEngine *)&v14[320]);
                CurrentLink = Ndis::BindEngine::GetCurrentLink((Ndis::BindEngine *)&v14[320]);
                OpenBlock->Bind = (NDIS_BIND_PROTOCOL_LINK *)CurrentLink;
                if ( !Ndis::BindState::AddBindContext(&CurrentLink->BindState, OpenBlock) )
                {
                  *a1 = -1073741670;
                }
                Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)&v14[320], v39);
                v40 = *a1;
                if ( !*a1 )
                {
                  if ( (HIDWORD(v14[7].Buffer) & 0x2000) != 0 )
                  {
                    v41 = *(_QWORD *)&v14[249].Length;
                    if ( v41 )
                    {
                      (*(void (__fastcall **)(_QWORD))(v41 + 32))(*(_QWORD *)(v41 + 8));
                      v40 = *a1;
                    }
                  }
                  if ( a12 )
                  {
                    *a12 = v40;
                    a12 = 0LL;
                  }
                  ndisPktMonOpenRegister((__int64)OpenBlock);
                  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
                  {
                    NdisTraceLoggingProtocolBindGeneration(
                      OpenBlock,
                      (struct _NDIS_MINIPORT_BLOCK *)v14,
                      (struct _NDIS_PROTOCOL_BLOCK *)v18);
                  }
                  if ( Pool2 )
                  {
                    v42 = (unsigned int)*a1;
                    if ( *(_BYTE *)(v18 + 56) < 6u )
                    {
                      OpenBlock->ProtocolHandle->OpenAdapterCompleteHandler(OpenBlock->ProtocolBindingContext, v42, v42);
                    }
                    else
                    {
                      ndisInvokeOpenAdapterComplete(OpenBlock, v42);
                    }
                    ndisUpdateCheckForLoopbackFlag((struct _NDIS_MINIPORT_BLOCK *)v14);
                    if ( v35 )
                    {
                      ndisNotifyWmiBindUnbind(v43, (struct _NDIS_PROTOCOL_BLOCK *)v18, 1u);
                      v62 = 0;
                    }
                    ExQueueWorkItem((PWORK_QUEUE_ITEM)(Pool2 + 8), (WORK_QUEUE_TYPE)40);
                    *a1 = 259;
                  }
                }
              }
            }
          }
        }
        else
        {
          *a1 = -1073741670;
        }
      }
    }
    else
    {
      *a1 = -1073676282;
    }
    v22 = a10;
    goto LABEL_85;
  }
  v56 = 0;
  v52 = a3;
  v54 = a5;
  v55 = a6;
  v58 = a8;
  v51 = a1;
  v53 = a4;
  v57 = v18;
  v59 = v17;
  Ndis::BindEngine::BeginPolicyUpdates(&a11->BindEngine);
  DynamicBinding = (struct NDIS_BIND_PROTOCOL_LINK *)Ndis::BindStack::CreateDynamicBinding(
                                                       (__int64)&v14[313].Buffer,
                                                       (__int64 *)(v18 + 824),
                                                       (__int64)v14,
                                                       UnsolicitedOpen);
  if ( DynamicBinding )
  {
    DynamicBinding->BindState.m_AdditionalContext = &v51;
    if ( Ndis::BindState::SetBinding(
           &DynamicBinding->BindState,
           BindingEnabled,
           Reason_DisabledByLegacyIoctl|Reason_DriverRejectedBinding|Reason_LastRestartAttemptFailed|Reason_LastBindAttemptFailed) )
    {
      memset(v60, 0, 0xA0uLL);
      if ( (unsigned __int8)byte_140132DC3 >= 4u )
      {
        ndisGetBindLinkNameForTracing(DynamicBinding, (struct NDIS_PNPTRACE_LOCALS *)v60);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v24,
            0x1Cu,
            0x1Cu,
            (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
            *(unsigned __int16 **)&v60[8],
            *(_QWORD *)v60);
        }
      }
    }
  }
  else
  {
    *a1 = -1073741670;
  }
  Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)&v14[320], v24);
  Ndis::BindEngine::ApplyBindChanges((Ndis::BindEngine *)&v14[320], RunSynchronous, 0);
  if ( !*v52 && !*a1 )
  {
    *a1 = -1073676271;
  }
  LOBYTE(v26) = 9;
  v22 = 0;
  ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)v18, 0LL, v26, v27);
  ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v14, 0x2Cu);
LABEL_85:
  if ( a12 )
  {
    *a12 = *a1;
  }
  if ( *a1 )
  {
    if ( *a1 != 259 )
    {
      if ( v22 )
      {
        LOBYTE(v21) = 9;
        ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)v18, 0LL, v21, v20);
      }
      if ( v61 )
      {
        ndisRemoveOpenFromGlobalList(OpenBlock);
      }
      if ( OpenBlock )
      {
        StatusUnbindWorkItem = OpenBlock->StatusUnbindWorkItem;
        if ( StatusUnbindWorkItem )
        {
          ExFreePoolWithTag(StatusUnbindWorkItem, 0);
          OpenBlock->StatusUnbindWorkItem = 0LL;
        }
        ndisFreeOpenBlock(OpenBlock);
      }
      *a3 = 0LL;
    }
  }
  else if ( v62 && v14 )
  {
    ndisNotifyWmiBindUnbind((struct _NDIS_MINIPORT_BLOCK *)v14, (struct _NDIS_PROTOCOL_BLOCK *)v18, 1u);
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v45,
      6u,
      0x1Fu,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      v18,
      v14,
      OpenBlock,
      *a1);
  }
}
