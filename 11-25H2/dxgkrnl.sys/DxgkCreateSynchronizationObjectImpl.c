/*
 * XREFs of ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 * Callers:
 *     ?DxgkCddCreateSynchronizationObject@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@@Z
 *     ?VmBusCreateSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateSynchronizationObject
 *     DxgkCreateSynchronizationObjectInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CreatePeriodicMonitoredFenceNotificationInternal@@YAJPEAVDXGADAPTER@@0PEAVDXGSYNCOBJECT@@PEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@_N@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkDestroySynchronizationObjectImpl@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateSynchronizationObjectImpl(
        struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 *a1,
        unsigned int a2,
        __int64 a3,
        struct DXGADAPTER *a4,
        __int64 a5)
{
  unsigned int v6; // ebx
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v9; // r15
  const volatile void *v10; // rdx
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E Value; // ecx
  __int64 v12; // r9
  struct DXGADAPTERSYNCOBJECT *v13; // r13
  DXGADAPTER *v14; // r15
  struct DXGDEVICE *v15; // r13
  int v16; // r15d
  int v17; // ebx
  __int64 v18; // r8
  volatile void *p_hSyncObject; // rcx
  D3DDDI_SYNCHRONIZATIONOBJECT_TYPE Type; // ecx
  volatile void *p_SynchronizationMutex; // rcx
  volatile void *v22; // rcx
  volatile void *p_SharedHandle; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned __int64 hSyncObject; // r14
  struct DXGPROCESS *v29; // r13
  __int64 v30; // rax
  struct DXGPROCESS *v31; // r9
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r14
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // r8
  struct _KTHREAD **v45; // rax
  int v46; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v47; // [rsp+58h] [rbp-2F0h]
  char v48; // [rsp+60h] [rbp-2E8h]
  struct DXGDEVICE *v49; // [rsp+68h] [rbp-2E0h] BYREF
  int v50; // [rsp+70h] [rbp-2D8h]
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v51; // [rsp+74h] [rbp-2D4h] BYREF
  struct DXGDEVICE *v52; // [rsp+78h] [rbp-2D0h] BYREF
  struct DXGDEVICE *v53; // [rsp+80h] [rbp-2C8h] BYREF
  int v54; // [rsp+88h] [rbp-2C0h]
  int v55; // [rsp+90h] [rbp-2B8h]
  struct DXGADAPTER *v56; // [rsp+98h] [rbp-2B0h] BYREF
  struct DXGDEVICESYNCOBJECT *v57; // [rsp+A0h] [rbp-2A8h] BYREF
  struct DXGSYNCOBJECT *v58; // [rsp+A8h] [rbp-2A0h] BYREF
  struct DXGPROCESS *v59; // [rsp+B0h] [rbp-298h]
  DXGADAPTER *v60[3]; // [rsp+B8h] [rbp-290h] BYREF
  struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 Destination; // [rsp+D0h] [rbp-278h] BYREF
  struct DXGADAPTERSYNCOBJECT *v62; // [rsp+130h] [rbp-218h] BYREF
  DXGADAPTER *v63[3]; // [rsp+138h] [rbp-210h] BYREF
  _BYTE v64[144]; // [rsp+150h] [rbp-1F8h] BYREF
  _BYTE v65[160]; // [rsp+1E0h] [rbp-168h] BYREF
  _BYTE v66[144]; // [rsp+280h] [rbp-C8h] BYREF
  unsigned int v67; // [rsp+358h] [rbp+10h]

  v67 = a2;
  v56 = a4;
  v50 = a3;
  v6 = a2;
  v46 = -1;
  v47 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v48 = 1;
    v46 = 2041;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2041);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v46, 2041);
  Current = DXGPROCESS::GetCurrent();
  v9 = (struct _KTHREAD **)Current;
  v59 = Current;
  if ( !Current )
  {
    v17 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 369;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_69:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v46);
      }
    }
    return (unsigned int)v17;
  }
  v55 = *((_DWORD *)Current + 102) & 0x180;
  memset(&Destination, 0, sizeof(Destination));
  if ( v50 )
  {
    v10 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v10 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v10, 0x60uLL);
    Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)Destination.Info.Flags.Value;
    if ( (v6 & 0x7FFFFFFF) == 1 && (Destination.Info.Flags.Value & 0x80000000) != 0 )
    {
      v6 = v6 & 0x80000000 | 5;
      v67 = v6;
    }
  }
  else
  {
    Destination = *a1;
    Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Destination.hDevice, 12));
  }
  Destination.hSyncObject = 0;
  if ( (Destination.Info.Flags.Value & 0x7FFFF800) != 0 )
  {
    v17 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 411;
    goto LABEL_69;
  }
  if ( ((*(unsigned int *)&Value >> 1) & 1) != 0 && (*(_BYTE *)&Value & 1) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&gDxgkrnlCounterAccumulated);
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 419;
    goto LABEL_110;
  }
  if ( (unsigned int)(Destination.Info.Type - 5) > 1 )
  {
    if ( *(_BYTE *)&Value >= 0 )
    {
      goto LABEL_14;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 445;
LABEL_110:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v46);
    }
    return (unsigned int)-1073741811;
  }
  if ( a4 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 428;
    goto LABEL_110;
  }
  if ( (*(_BYTE *)&Value & 1) != 0 && ((*(unsigned int *)&Value >> 1) & 1) == 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 433;
    goto LABEL_110;
  }
  if ( (*(_BYTE *)&Value & 0x10) != 0 && (*(_BYTE *)&Value & 0x20) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 439;
    goto LABEL_110;
  }
LABEL_14:
  v52 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v49, Destination.hDevice, v9, &v52);
  if ( !v52 && (v50 || Destination.hDevice) )
  {
    v17 = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 465;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_66:
    if ( v49 && _InterlockedExchangeAdd64((volatile signed __int64 *)v49 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v49 + 2), v49);
    }
    goto LABEL_69;
  }
  v58 = 0LL;
  v13 = 0LL;
  v62 = 0LL;
  v14 = 0LL;
  v60[0] = 0LL;
  v53 = v52;
  v54 = 0;
  if ( v56 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v66, v56, 0LL);
    v51.hSyncObject = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v66, 0LL);
    if ( (v51.hSyncObject & 0x80000000) == 0 )
    {
      v17 = CreateSynchronizationObjectInternal(
              (__int64)v52,
              1,
              *((ADAPTER_RENDER **)v56 + 397),
              (__int64)&Destination,
              v6,
              0,
              &v58,
              0LL,
              0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v66);
LABEL_21:
      if ( v17 < 0 )
      {
        WdLogSingleEntry1(3LL, v17);
        WdLogGlobalForLineNumber = 619;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
      }
      else
      {
        if ( v50 )
        {
          p_hSyncObject = &a1->hSyncObject;
          if ( (unsigned __int64)&a1->hSyncObject >= MmUserProbeAddress )
          {
            p_hSyncObject = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(p_hSyncObject, &Destination.hSyncObject, 4uLL);
          if ( (*(_BYTE *)&Destination.Info.Flags.0 & 1) != 0 && ((*(_BYTE *)&Destination.Info.Flags.0 & 2) == 0 || v55) )
          {
            p_SharedHandle = &a1->Info.SharedHandle;
            if ( (unsigned __int64)&a1->Info.SharedHandle >= MmUserProbeAddress )
            {
              p_SharedHandle = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(p_SharedHandle, &Destination.Info.SharedHandle, 4uLL);
          }
          Type = Destination.Info.Type;
          if ( Destination.Info.Type == D3DDDI_MONITORED_FENCE )
          {
            p_SynchronizationMutex = &a1->Info.SynchronizationMutex;
            if ( (unsigned __int64)&a1->Info.Fence >= MmUserProbeAddress )
            {
              p_SynchronizationMutex = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(p_SynchronizationMutex, &Destination.Info.SynchronizationMutex, 0x20uLL);
            Type = Destination.Info.Type;
          }
          if ( Type == D3DDDI_PERIODIC_MONITORED_FENCE )
          {
            v22 = &a1->Info.SynchronizationMutex;
            if ( (unsigned __int64)&a1->Info.Fence >= MmUserProbeAddress )
            {
              v22 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v22, &Destination.Info.SynchronizationMutex, 0x28uLL);
            Type = Destination.Info.Type;
          }
        }
        else
        {
          a1->hSyncObject = Destination.hSyncObject;
          if ( (*(_BYTE *)&Destination.Info.Flags.0 & 1) != 0 && ((*(_BYTE *)&Destination.Info.Flags.0 & 2) == 0 || v55) )
          {
            a1->Info.SharedHandle = Destination.Info.SharedHandle;
          }
          Type = Destination.Info.Type;
          if ( Destination.Info.Type == D3DDDI_MONITORED_FENCE )
          {
            *(_OWORD *)&a1->Info.SynchronizationMutex.InitialState = *(_OWORD *)&Destination.Info.SynchronizationMutex.InitialState;
            *(_OWORD *)&a1->Info.Reserved.Reserved[2] = *(_OWORD *)&Destination.Info.Reserved.Reserved[2];
          }
          if ( Type == D3DDDI_PERIODIC_MONITORED_FENCE )
          {
            *(_OWORD *)&a1->Info.SynchronizationMutex.InitialState = *(_OWORD *)&Destination.Info.SynchronizationMutex.InitialState;
            *(_OWORD *)&a1->Info.Reserved.Reserved[2] = *(_OWORD *)&Destination.Info.Reserved.Reserved[2];
            a1->Info.Reserved.Reserved[4] = Destination.Info.Reserved.Reserved[4];
          }
        }
        if ( bTracingEnabled )
        {
          if ( v13 ? *((_QWORD *)v13 + 4) : 0LL )
          {
            v25 = v13 ? *((_QWORD *)v13 + 4) : 0LL;
            v26 = *(_QWORD *)(v25 + 16);
          }
          else
          {
            v26 = 0LL;
          }
          v27 = v13 ? *((_QWORD *)v13 + 4) : 0LL;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0pppp_EtwWriteTransfer(
              (__int64)v52,
              &EventOpenSyncObject,
              v18,
              v27,
              Destination.hSyncObject,
              v52,
              v26);
            Type = Destination.Info.Type;
          }
        }
        if ( Type == D3DDDI_PERIODIC_MONITORED_FENCE )
        {
          v56 = 0LL;
          v45 = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
          DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
            (DXGADAPTERBYHANDLE *)v63,
            Destination.Info.Semaphore.MaxCount,
            v45,
            &v56,
            1);
          if ( v56 )
          {
            v17 = CreatePeriodicMonitoredFenceNotificationInternal(
                    v56,
                    (struct ADAPTER_RENDER **)v14,
                    v58,
                    &Destination,
                    0);
          }
          else
          {
            v17 = -1073741811;
            WdLogSingleEntry2(3LL, Destination.Info.Semaphore.MaxCount, -1073741811LL);
            WdLogGlobalForLineNumber = 633;
          }
          DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v63);
        }
        hSyncObject = Destination.hSyncObject;
        v29 = v59;
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v59 + 248));
        v30 = ((unsigned int)hSyncObject >> 6) & 0xFFFFFF;
        v31 = v29;
        if ( (unsigned int)v30 < *((_DWORD *)v29 + 74) )
        {
          v32 = *((_QWORD *)v29 + 35);
          v33 = *(unsigned int *)(v32 + 16 * v30 + 8);
          if ( (((unsigned int)hSyncObject >> 25) & 0x60) == (*(_BYTE *)(v32 + 16 * v30 + 8) & 0x60)
            && (v33 & 0x1F) != 0 )
          {
            v34 = 2 * ((hSyncObject >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v32 + 8 * v34 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL, v33, v32, v29);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
              v31 = v29;
            }
            *(_DWORD *)(*((_QWORD *)v31 + 35) + 8 * v34 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)v31 + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v29 + 31, 0);
        KeLeaveCriticalRegion();
        if ( v54 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v53 + 17));
          KeLeaveCriticalRegion();
          v54 = 0;
        }
        if ( v17 < 0 )
        {
          v51.hSyncObject = Destination.hSyncObject;
          DxgkDestroySynchronizationObjectImpl(&v51, 0, v35);
        }
        if ( v53 && v54 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v53 + 17));
          KeLeaveCriticalRegion();
        }
      }
      if ( v14 )
      {
        DXGADAPTER::ReleaseReference(v14);
      }
      goto LABEL_66;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v66);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
    DXGADAPTER_REFERENCE::Assign(v60, 0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v49);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v46);
    }
    return v51.hSyncObject;
  }
  else
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v65, (__int64)v52, 0, v12, 0);
    v15 = v52;
    COREADAPTERACCESS::COREADAPTERACCESS(
      (COREADAPTERACCESS *)v64,
      *(struct DXGADAPTER *const *)(*((_QWORD *)v52 + 2) + 16LL),
      0LL);
    if ( (unsigned int)(Destination.Info.Type - 5) <= 1 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
      v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v65, 0LL);
      if ( v16 >= 0 )
      {
        if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v15 + 2) + 16LL)) )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 499;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v64);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v65);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
          DXGADAPTER_REFERENCE::Assign(v60, 0LL);
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v49);
          goto LABEL_110;
        }
        goto LABEL_18;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v64);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v65);
      if ( v53 && v54 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v53 + 17));
        KeLeaveCriticalRegion();
      }
      if ( v49 && _InterlockedExchangeAdd64((volatile signed __int64 *)v49 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v49 + 2), v49);
      }
    }
    else
    {
      v16 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v64, 0LL);
      if ( v16 >= 0 )
      {
LABEL_18:
        v14 = *(DXGADAPTER **)(*((_QWORD *)v15 + 2) + 16LL);
        v60[0] = v14;
        if ( v14 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v14 + 3);
          v60[1] = (DXGADAPTER *)-1LL;
          v6 = v67;
          v14 = v60[0];
        }
        v57 = 0LL;
        v17 = CreateSynchronizationObjectInternal(
                (__int64)v52,
                1,
                *((ADAPTER_RENDER **)v15 + 2),
                (__int64)&Destination,
                v6,
                0,
                &v58,
                &v57,
                &v62);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v64);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v65);
        v13 = v62;
        goto LABEL_21;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v64);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v65);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v53);
      DXGADAPTER_REFERENCE::Assign(v60, 0LL);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v49);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v46);
    }
    return (unsigned int)v16;
  }
}
