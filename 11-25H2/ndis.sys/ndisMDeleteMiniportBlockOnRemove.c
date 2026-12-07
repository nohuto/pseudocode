/*
 * XREFs of ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisWdfDeviceObjectCleanup@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisLWMUninitializeNetworkInterface
 * Callees:
 *     ??1BindEngine@Ndis@@QEAA@XZ
 *     ??1BindStack@Ndis@@QEAA@XZ
 *     ??1KnobNamespace@@QEAA@XZ
 *     ?ndisAoAcFree@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeEventLog@@YAXPEAUNDIS_EVENT_LOG_HANDLE__@@@Z
 *     ?ndisFreeRefCountAuxiliaryMemory@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisMDeRegisterPDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwNotifyMiniportRemoval@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ProcessEventQueue@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXXZ
 *     ?ReportExceptionWithLockHeld@StateMachineEngineImpl@StateMachineEngine@SmFx@@AEAAXW4MachineException@3@GG@Z
 *     _guard_dispatch_icall
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

void __fastcall ndisMDeleteMiniportBlockOnRemove(struct _NDIS_MINIPORT_BLOCK *a1)
{
  KSPIN_LOCK *v2; // rdi
  __int64 v3; // rsi
  KIRQL v4; // bp
  void *BusInterface; // rcx
  _DEVICE_RESET_INTERFACE_STANDARD *ReenumerateSelfInterface; // rcx
  wchar_t *Buffer; // rcx
  unsigned __int16 *NumaDistances; // rcx
  _UNICODE_STRING *pAdapterInstanceName; // rcx
  _UNICODE_STRING *pModifiedInstanceName; // rcx
  wchar_t *PnPInstanceId; // rcx
  void *ConfigurationHandle; // rcx
  void *SecurityDescriptor; // rcx
  _NDIS_BIND_PATHS *BindPaths; // rcx
  _CM_RESOURCE_LIST *AllocatedResources; // rcx
  _SINGLE_LIST_ENTRY *i; // rcx
  _NDIS_GUID *pNdisGuidMap; // rcx
  void *FakeMac; // rcx
  _NDIS_RECEIVE_QUEUE_BLOCK *DefaultReceiveQueue; // rcx
  unsigned __int64 RefCountTracker; // rdi
  ULONG SetBits; // edx
  _DWORD *v22; // r8
  int v23; // ecx
  _NDIS_REFCOUNT_TAGGED_ENTRY *v24; // r9
  unsigned __int64 NsiRefCountTracker; // rdi
  ULONG Tag; // edx
  _DWORD *v27; // r8
  int v28; // ecx
  _NDIS_REFCOUNT_TAGGED_ENTRY *v29; // r9
  NDIS_EVENT_LOG_HANDLE__ *PnpEventLog; // rcx
  struct _VF_NDIS_DISPATCH_TABLE *v31; // rax
  struct _NDIS_PD_BLOCK *PDBlock; // rax
  TriageData *value; // rdi
  NdisWdfIdle *v34; // r14
  struct SmFx::StateMachineEngine::StateMachineEngineImpl *m_impl; // rdi
  KIRQL v36; // bp
  int v37; // eax
  bool v38; // r15
  void (__fastcall *v39)(_QWORD, _QWORD); // rax
  unsigned __int8 v40; // r8
  __int64 v41; // rdx
  unsigned __int8 v42; // cl
  char v43; // cl
  unsigned __int8 v44; // cl
  char v45; // r9
  __int64 v46; // rax
  unsigned __int8 v47; // dl
  __int16 v48; // r8
  __int64 v49; // rax
  void (__fastcall *v50)(_QWORD, _QWORD); // rax
  char v51; // al
  KnobDescriptor *p; // rcx
  NDISWATCHDOG__ *m_ptr; // rcx
  NDISWATCHDOG__ *v54; // rcx
  NDISWATCHDOG__ *v55; // rcx
  Rtl::KString *v56; // rcx
  Rtl::KString *v57; // rcx
  RTL_BITMAP BitMapHeader; // [rsp+20h] [rbp-48h] BYREF
  RTL_BITMAP v59; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = &qword_140124AE8;
    v3 = 256LL;
    v4 = KeAcquireSpinLockRaiseToDpc(&qword_140132AE0);
    do
    {
      if ( (struct _NDIS_MINIPORT_BLOCK *)*(v2 - 1) == a1 )
      {
        KeAcquireSpinLockAtDpcLevel(v2);
        memset(v2 + 1, 0, 0xD0uLL);
        _InterlockedExchange64((volatile __int64 *)v2 - 1, 0LL);
        KeReleaseSpinLockFromDpcLevel(v2);
      }
      v2 += 28;
      --v3;
    }
    while ( v3 );
    KeReleaseSpinLock(&qword_140132AE0, v4);
  }
  if ( a1->AoAc )
  {
    ndisAoAcFree(a1);
  }
  ndisMDeRegisterPDCTaskClient(a1);
  BusInterface = a1->BusInterface;
  if ( BusInterface )
  {
    ExFreePoolWithTag(BusInterface, 0);
    a1->BusInterface = 0LL;
  }
  ReenumerateSelfInterface = a1->ReenumerateSelfInterface;
  if ( ReenumerateSelfInterface )
  {
    ReenumerateSelfInterface->InterfaceDereference(ReenumerateSelfInterface->Context);
    ExFreePoolWithTag(a1->ReenumerateSelfInterface, 0);
    a1->ReenumerateSelfInterface = 0LL;
  }
  Buffer = a1->FdoName.Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
    a1->FdoName.Buffer = 0LL;
    a1->FdoName.Length = 0;
  }
  NumaDistances = a1->NumaDistances;
  if ( NumaDistances )
  {
    ExFreePoolWithTag(NumaDistances, 0);
    a1->NumaDistances = 0LL;
  }
  ndisPcwNotifyMiniportRemoval(a1);
  pAdapterInstanceName = a1->pAdapterInstanceName;
  if ( pAdapterInstanceName )
  {
    ExFreePoolWithTag(pAdapterInstanceName, 0);
    a1->pAdapterInstanceName = 0LL;
  }
  pModifiedInstanceName = a1->pModifiedInstanceName;
  if ( pModifiedInstanceName )
  {
    ExFreePoolWithTag(pModifiedInstanceName, 0);
    a1->pModifiedInstanceName = 0LL;
  }
  PnPInstanceId = a1->PnPInstanceId;
  if ( PnPInstanceId )
  {
    ExFreePoolWithTag(PnPInstanceId, 0);
    a1->PnPInstanceId = 0LL;
  }
  ConfigurationHandle = a1->ConfigurationHandle;
  if ( ConfigurationHandle )
  {
    ExFreePoolWithTag(ConfigurationHandle, 0);
    a1->ConfigurationHandle = 0LL;
  }
  SecurityDescriptor = a1->SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    ExFreePoolWithTag(SecurityDescriptor, 0);
    a1->SecurityDescriptor = 0LL;
  }
  BindPaths = a1->BindPaths;
  if ( BindPaths )
  {
    ExFreePoolWithTag(BindPaths, 0);
    a1->BindPaths = 0LL;
  }
  AllocatedResources = a1->AllocatedResources;
  if ( AllocatedResources )
  {
    ExFreePoolWithTag(AllocatedResources, 0);
    a1->AllocatedResources = 0LL;
  }
  for ( i = a1->WorkQueue[6].Next; i; i = a1->WorkQueue[6].Next )
  {
    a1->WorkQueue[6] = (_SINGLE_LIST_ENTRY)i->Next;
    ExFreePoolWithTag(i, 0);
  }
  pNdisGuidMap = a1->pNdisGuidMap;
  if ( pNdisGuidMap )
  {
    ExFreePoolWithTag(pNdisGuidMap, 0);
    a1->pNdisGuidMap = 0LL;
  }
  FakeMac = a1->FakeMac;
  if ( FakeMac )
  {
    ExFreePoolWithTag(FakeMac, 0);
    a1->FakeMac = 0LL;
  }
  DefaultReceiveQueue = a1->DefaultReceiveQueue;
  if ( DefaultReceiveQueue )
  {
    ExFreePoolWithTag(DefaultReceiveQueue, 0);
    a1->DefaultReceiveQueue = 0LL;
  }
  RefCountTracker = (unsigned __int64)a1->RefCountTracker;
  if ( (RefCountTracker & 0xFFFFFFFFFFFFFFFCuLL) != 0 || RefCountTracker == 1 )
  {
    if ( RefCountTracker == 1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, (ULONG_PTR)a1->RefCountTracker, 0LL);
    }
    if ( *(_BYTE *)(RefCountTracker + 1) )
    {
      if ( *(_BYTE *)(RefCountTracker + 1) == 1 )
      {
        SetBits = 0;
        if ( *(_BYTE *)(RefCountTracker + 2) )
        {
          v22 = (_DWORD *)(RefCountTracker + 64);
          while ( ((*v22 >> 1) & 0x7FFF) == *v22 >> 17 )
          {
            ++SetBits;
            v22 += 16;
            if ( SetBits >= *(unsigned __int8 *)(RefCountTracker + 2) )
            {
              goto LABEL_48;
            }
          }
          goto LABEL_57;
        }
      }
    }
    else
    {
      BitMapHeader.SizeOfBitMap = *(unsigned __int8 *)(RefCountTracker + 2);
      *(&BitMapHeader.SizeOfBitMap + 1) = 0;
      BitMapHeader.Buffer = (unsigned int *)(RefCountTracker + 16);
      SetBits = RtlFindSetBits(&BitMapHeader, 1u, 0);
      if ( SetBits != -1 )
      {
        goto LABEL_57;
      }
      v23 = 0;
      if ( *(_BYTE *)(RefCountTracker + 3) )
      {
        v24 = *(_NDIS_REFCOUNT_TAGGED_ENTRY **)(RefCountTracker + 8);
        while ( !v24[v23].RefCount )
        {
          if ( ++v23 >= (unsigned int)*(unsigned __int8 *)(RefCountTracker + 3) )
          {
            goto LABEL_48;
          }
        }
        SetBits = v24[v23].Tag;
LABEL_57:
        if ( SetBits == -2 )
        {
LABEL_58:
          ndisFreeRefCountAuxiliaryMemory((struct _NDIS_REFCOUNT_BLOCK *)RefCountTracker);
          ExFreePoolWithTag((PVOID)RefCountTracker, 0);
          goto LABEL_59;
        }
LABEL_144:
        ndisBugCheckEx(0x1EuLL, 4uLL, RefCountTracker, SetBits);
      }
    }
LABEL_48:
    if ( (*(_BYTE *)RefCountTracker & 2) == 0 )
    {
      goto LABEL_58;
    }
    SetBits = 255;
    goto LABEL_144;
  }
LABEL_59:
  NsiRefCountTracker = (unsigned __int64)a1->NsiRefCountTracker;
  a1->RefCountTracker = 0LL;
  if ( (NsiRefCountTracker & 0xFFFFFFFFFFFFFFFCuLL) != 0 || NsiRefCountTracker == 1 )
  {
    if ( NsiRefCountTracker == 1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *(_BYTE *)(NsiRefCountTracker + 1) )
    {
      if ( *(_BYTE *)(NsiRefCountTracker + 1) == 1 )
      {
        Tag = 0;
        if ( *(_BYTE *)(NsiRefCountTracker + 2) )
        {
          v27 = (_DWORD *)(NsiRefCountTracker + 64);
          while ( ((*v27 >> 1) & 0x7FFF) == *v27 >> 17 )
          {
            ++Tag;
            v27 += 16;
            if ( Tag >= *(unsigned __int8 *)(NsiRefCountTracker + 2) )
            {
              goto LABEL_68;
            }
          }
          goto LABEL_77;
        }
      }
    }
    else
    {
      v59.SizeOfBitMap = *(unsigned __int8 *)(NsiRefCountTracker + 2);
      *(&v59.SizeOfBitMap + 1) = 0;
      v59.Buffer = (unsigned int *)(NsiRefCountTracker + 16);
      Tag = RtlFindSetBits(&v59, 1u, 0);
      if ( Tag != -1 )
      {
        goto LABEL_77;
      }
      v28 = 0;
      if ( *(_BYTE *)(NsiRefCountTracker + 3) )
      {
        v29 = *(_NDIS_REFCOUNT_TAGGED_ENTRY **)(NsiRefCountTracker + 8);
        while ( !v29[v28].RefCount )
        {
          if ( ++v28 >= (unsigned int)*(unsigned __int8 *)(NsiRefCountTracker + 3) )
          {
            goto LABEL_68;
          }
        }
        Tag = v29[v28].Tag;
LABEL_77:
        if ( Tag == -2 )
        {
LABEL_78:
          ndisFreeRefCountAuxiliaryMemory((struct _NDIS_REFCOUNT_BLOCK *)NsiRefCountTracker);
          ExFreePoolWithTag((PVOID)NsiRefCountTracker, 0);
          goto LABEL_79;
        }
LABEL_146:
        ndisBugCheckEx(0x1EuLL, 4uLL, NsiRefCountTracker, Tag);
      }
    }
LABEL_68:
    if ( (*(_BYTE *)NsiRefCountTracker & 2) == 0 )
    {
      goto LABEL_78;
    }
    Tag = 255;
    goto LABEL_146;
  }
LABEL_79:
  PnpEventLog = a1->PnpEventLog;
  a1->NsiRefCountTracker = 0LL;
  ndisFreeEventLog((struct NDISWATCHDOG__ *)PnpEventLog);
  v31 = ndisVerifierNdisDispatch;
  a1->PnpEventLog = 0LL;
  if ( v31 && a1->VerifierContext )
  {
    (*((void (**)(void))v31 + 2))();
    a1->VerifierContext = 0LL;
  }
  PDBlock = a1->PDBlock;
  if ( PDBlock )
  {
    *(_QWORD *)PDBlock = 0LL;
    ExFreePoolWithTag(a1->PDBlock, 0);
    a1->PDBlock = 0LL;
  }
  value = a1->Triage.__ptr_.__value_;
  a1->Triage.__ptr_.__value_ = 0LL;
  if ( value )
  {
    ((void (__fastcall *)(TriageData *, _QWORD))value->~TriageData)(value, 0LL);
    ExFreePoolWithTag(value, 0);
  }
  v34 = a1->IdleSm.__ptr_.__value_;
  a1->IdleSm.__ptr_.__value_ = 0LL;
  if ( v34 )
  {
    m_impl = v34->m_engine.m_impl;
    if ( !v34->m_engine.m_impl )
    {
LABEL_126:
      ExFreePoolWithTag(v34, 0);
      goto LABEL_127;
    }
    v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)m_impl + 125);
    *((_BYTE *)m_impl + 1009) = v36;
    v37 = *((_DWORD *)m_impl + 248);
    if ( v37 == 5 )
    {
      if ( *((_WORD *)m_impl + 440) == 1 )
      {
        v39 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)m_impl + 116);
        if ( v39 )
        {
          v39(*((_QWORD *)m_impl + 112), *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)m_impl + 111) + 16LL) + 4LL));
        }
        *((_WORD *)m_impl + 440) = 0;
        goto LABEL_94;
      }
      v38 = 0;
    }
    else
    {
      v38 = v37 == 1;
    }
    switch ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)m_impl + 111) + 16LL) + 6LL) )
    {
      case 1:
        v46 = *((unsigned __int8 *)m_impl + 979);
        v43 = (v46 + 1) & 0xF;
        if ( v43 == *((_BYTE *)m_impl + 978) )
        {
          goto LABEL_123;
        }
        break;
      case 2:
        v44 = *((_BYTE *)m_impl + 978);
        v45 = 0;
        LOBYTE(v46) = *((_BYTE *)m_impl + 979);
        v47 = v44;
        if ( v44 != (_BYTE)v46 )
        {
          do
          {
            v48 = *((_WORD *)m_impl + v44 + 416);
            if ( v48 == 1 )
            {
              v45 = 1;
            }
            else
            {
              v49 = v47;
              v47 = (v47 + 1) & 0xF;
              *((_WORD *)m_impl + v49 + 416) = v48;
            }
            LOBYTE(v46) = *((_BYTE *)m_impl + 979);
            v44 = (v44 + 1) & 0xF;
          }
          while ( v44 != (_BYTE)v46 );
          if ( v45 )
          {
            *((_WORD *)m_impl + (((unsigned __int8)v46 - 1) & 0xF) + 416) = 1;
            goto LABEL_121;
          }
        }
        v43 = (v46 + 1) & 0xF;
        if ( v43 == *((_BYTE *)m_impl + 978) )
        {
          goto LABEL_123;
        }
        v46 = (unsigned __int8)v46;
        break;
      case 3:
        v40 = *((_BYTE *)m_impl + 978);
        v41 = *((unsigned __int8 *)m_impl + 979);
        v42 = v40;
        if ( v40 != (_BYTE)v41 )
        {
          while ( *((_WORD *)m_impl + v42 + 416) != 1 )
          {
            v42 = (v42 + 1) & 0xF;
            if ( v42 == (_BYTE)v41 )
            {
              goto LABEL_104;
            }
          }
          goto LABEL_100;
        }
LABEL_104:
        v43 = (v41 + 1) & 0xF;
        if ( v43 != v40 )
        {
          *((_WORD *)m_impl + v41 + 416) = 1;
LABEL_116:
          v50 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)m_impl + 116);
          *((_BYTE *)m_impl + 979) = v43;
          if ( v50 )
          {
            v50(*((_QWORD *)m_impl + 112), *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)m_impl + 111) + 16LL) + 4LL));
          }
          v51 = 1;
LABEL_119:
          if ( !v51 )
          {
            goto LABEL_126;
          }
          if ( !v38 )
          {
LABEL_121:
            KeReleaseSpinLock((PKSPIN_LOCK)m_impl + 125, *((_BYTE *)m_impl + 1009));
            goto LABEL_126;
          }
LABEL_94:
          *((_BYTE *)m_impl + 983) = v36;
          *((_BYTE *)m_impl + 982) = 0;
          if ( v36 >= 2u )
          {
            *((_DWORD *)m_impl + 246) = KeGetPcr()->Prcb.Number;
          }
          else
          {
            *((_QWORD *)m_impl + 123) = KeGetCurrentThread();
          }
          SmFx::StateMachineEngine::StateMachineEngineImpl::ProcessEventQueue(m_impl);
          goto LABEL_126;
        }
LABEL_123:
        SmFx::StateMachineEngine::StateMachineEngineImpl::ReportExceptionWithLockHeld(m_impl, 2u, 1, 0);
        v51 = 0;
        goto LABEL_119;
      default:
LABEL_100:
        KeReleaseSpinLock((PKSPIN_LOCK)m_impl + 125, v36);
        goto LABEL_126;
    }
    *((_WORD *)m_impl + v46 + 416) = 1;
    goto LABEL_116;
  }
LABEL_127:
  p = a1->PollModeConfigKnobDescriptors._p;
  if ( p )
  {
    ExFreePoolWithTag(p, 'rrAK');
    a1->PollModeConfigKnobDescriptors._p = 0LL;
    *(_QWORD *)&a1->PollModeConfigKnobDescriptors.m_bufferSize = 0LL;
  }
  KnobNamespace::~KnobNamespace(&a1->PollModeConfigKnobsNamespace);
  m_ptr = a1->ReenumerateWatchdog.m_ptr;
  if ( m_ptr != (NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(m_ptr);
  }
  v54 = a1->HookedOidWatchdog.m_ptr;
  if ( v54 != (NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(v54);
  }
  v55 = a1->PendingOidWatchdog.m_ptr;
  if ( v55 != (NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(v55);
  }
  Ndis::BindEngine::~BindEngine(&a1->BindEngine);
  Ndis::BindStack::~BindStack(&a1->Bindings);
  v56 = a1->FilterClass.__ptr_.__value_;
  a1->FilterClass.__ptr_.__value_ = 0LL;
  if ( v56 )
  {
    ExFreePoolWithTag(v56, 'rtSK');
  }
  v57 = a1->ExportName.__ptr_.__value_;
  a1->ExportName.__ptr_.__value_ = 0LL;
  if ( v57 )
  {
    ExFreePoolWithTag(v57, 'rtSK');
  }
  if ( (a1->Flags & 0x100) != 0 )
  {
    ExFreePoolWithTag(a1, 0);
  }
}
