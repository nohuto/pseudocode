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

__int64 __fastcall DxgkCreateSynchronizationObjectImpl(ULONG64 a1, unsigned int a2, __int64 a3, struct DXGADAPTER *a4)
{
  unsigned int v5; // ebx
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v8; // r15
  const volatile void *v9; // rdx
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E Value; // ecx
  __int64 v11; // r9
  struct DXGADAPTERSYNCOBJECT *v12; // r13
  DXGADAPTER *v13; // r15
  struct DXGDEVICE *v14; // r13
  int v15; // r15d
  int v16; // ebx
  __int64 v17; // r8
  volatile void *v18; // rcx
  D3DDDI_SYNCHRONIZATIONOBJECT_TYPE Type; // ecx
  volatile void *v20; // rcx
  volatile void *v21; // rcx
  volatile void *v22; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r9
  unsigned __int64 hSyncObject; // r14
  struct DXGPROCESS *v28; // r13
  __int64 v29; // rax
  struct DXGPROCESS *v30; // r9
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r14
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // r8
  struct _KTHREAD **v44; // rax
  int v45; // [rsp+50h] [rbp-2F8h] BYREF
  __int64 v46; // [rsp+58h] [rbp-2F0h]
  char v47; // [rsp+60h] [rbp-2E8h]
  struct DXGDEVICE *v48; // [rsp+68h] [rbp-2E0h] BYREF
  int v49; // [rsp+70h] [rbp-2D8h]
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v50; // [rsp+74h] [rbp-2D4h] BYREF
  struct DXGDEVICE *v51; // [rsp+78h] [rbp-2D0h] BYREF
  struct DXGDEVICE *v52; // [rsp+80h] [rbp-2C8h] BYREF
  int v53; // [rsp+88h] [rbp-2C0h]
  int v54; // [rsp+90h] [rbp-2B8h]
  struct DXGADAPTER *v55; // [rsp+98h] [rbp-2B0h] BYREF
  struct DXGDEVICESYNCOBJECT *v56; // [rsp+A0h] [rbp-2A8h] BYREF
  struct DXGSYNCOBJECT *v57; // [rsp+A8h] [rbp-2A0h] BYREF
  struct DXGPROCESS *v58; // [rsp+B0h] [rbp-298h]
  DXGADAPTER *v59[3]; // [rsp+B8h] [rbp-290h] BYREF
  struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 Destination; // [rsp+D0h] [rbp-278h] BYREF
  struct DXGADAPTERSYNCOBJECT *v61; // [rsp+130h] [rbp-218h] BYREF
  DXGADAPTER *v62[3]; // [rsp+138h] [rbp-210h] BYREF
  _BYTE v63[144]; // [rsp+150h] [rbp-1F8h] BYREF
  _BYTE v64[160]; // [rsp+1E0h] [rbp-168h] BYREF
  _BYTE v65[144]; // [rsp+280h] [rbp-C8h] BYREF
  unsigned int v66; // [rsp+358h] [rbp+10h]

  v66 = a2;
  v55 = a4;
  v49 = a3;
  v5 = a2;
  v45 = -1;
  v46 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v47 = 1;
    v45 = 2041;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2041);
    }
  }
  else
  {
    v47 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v45, 2041);
  Current = DXGPROCESS::GetCurrent();
  v8 = (struct _KTHREAD **)Current;
  v58 = Current;
  if ( !Current )
  {
    v16 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 370;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v47 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v45);
      }
    }
    return (unsigned int)v16;
  }
  v54 = *((_DWORD *)Current + 102) & 0x180;
  memset(&Destination, 0, sizeof(Destination));
  if ( v49 )
  {
    v9 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v9 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v9, 0x60uLL);
    Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)Destination.Info.Flags.Value;
    if ( (v5 & 0x7FFFFFFF) == 1 && (Destination.Info.Flags.Value & 0x80000000) != 0 )
    {
      v5 = v5 & 0x80000000 | 5;
      v66 = v5;
    }
  }
  else
  {
    Destination = *(struct _D3DKMT_CREATESYNCHRONIZATIONOBJECT2 *)a1;
    Value = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&Destination.hDevice, 12));
  }
  Destination.hSyncObject = 0;
  if ( (Destination.Info.Flags.Value & 0x7FFFF800) != 0 )
  {
    v16 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 412;
    goto LABEL_69;
  }
  if ( ((*(unsigned int *)&Value >> 1) & 1) != 0 && (*(_BYTE *)&Value & 1) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&gDxgkrnlCounterAccumulated);
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 420;
    goto LABEL_110;
  }
  if ( (unsigned int)(Destination.Info.Type - 5) > 1 )
  {
    if ( *(_BYTE *)&Value >= 0 )
    {
      goto LABEL_14;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 446;
LABEL_110:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v45);
    }
    return (unsigned int)-1073741811;
  }
  if ( a4 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 429;
    goto LABEL_110;
  }
  if ( (*(_BYTE *)&Value & 1) != 0 && ((*(unsigned int *)&Value >> 1) & 1) == 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 434;
    goto LABEL_110;
  }
  if ( (*(_BYTE *)&Value & 0x10) != 0 && (*(_BYTE *)&Value & 0x20) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 440;
    goto LABEL_110;
  }
LABEL_14:
  v51 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v48, Destination.hDevice, v8, &v51);
  if ( !v51 && (v49 || Destination.hDevice) )
  {
    v16 = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 466;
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
    if ( v48 && _InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
    }
    goto LABEL_69;
  }
  v57 = 0LL;
  v12 = 0LL;
  v61 = 0LL;
  v13 = 0LL;
  v59[0] = 0LL;
  v52 = v51;
  v53 = 0;
  if ( v55 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v65, v55, 0LL);
    v50.hSyncObject = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v65, 0LL);
    if ( (v50.hSyncObject & 0x80000000) == 0 )
    {
      v16 = CreateSynchronizationObjectInternal(
              (__int64)v51,
              1,
              *((ADAPTER_RENDER **)v55 + 397),
              (__int64)&Destination,
              v5,
              0,
              &v57,
              0LL,
              0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
LABEL_21:
      if ( v16 < 0 )
      {
        WdLogSingleEntry1(3LL, v16);
        WdLogGlobalForLineNumber = 620;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v52);
      }
      else
      {
        if ( v49 )
        {
          v18 = (volatile void *)(a1 + 88);
          if ( a1 + 88 >= MmUserProbeAddress )
          {
            v18 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v18, &Destination.hSyncObject, 4uLL);
          if ( (*(_BYTE *)&Destination.Info.Flags.0 & 1) != 0 && ((*(_BYTE *)&Destination.Info.Flags.0 & 2) == 0 || v54) )
          {
            v22 = (volatile void *)(a1 + 80);
            if ( a1 + 80 >= MmUserProbeAddress )
            {
              v22 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v22, &Destination.Info.SharedHandle, 4uLL);
          }
          Type = Destination.Info.Type;
          if ( Destination.Info.Type == D3DDDI_MONITORED_FENCE )
          {
            v20 = (volatile void *)(a1 + 16);
            if ( a1 + 16 >= MmUserProbeAddress )
            {
              v20 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v20, &Destination.Info.SynchronizationMutex, 0x20uLL);
            Type = Destination.Info.Type;
          }
          if ( Type == D3DDDI_PERIODIC_MONITORED_FENCE )
          {
            v21 = (volatile void *)(a1 + 16);
            if ( a1 + 16 >= MmUserProbeAddress )
            {
              v21 = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(v21, &Destination.Info.SynchronizationMutex, 0x28uLL);
            Type = Destination.Info.Type;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 88) = Destination.hSyncObject;
          if ( (*(_BYTE *)&Destination.Info.Flags.0 & 1) != 0 && ((*(_BYTE *)&Destination.Info.Flags.0 & 2) == 0 || v54) )
          {
            *(_DWORD *)(a1 + 80) = Destination.Info.SharedHandle;
          }
          Type = Destination.Info.Type;
          if ( Destination.Info.Type == D3DDDI_MONITORED_FENCE )
          {
            *(_OWORD *)(a1 + 16) = *(_OWORD *)&Destination.Info.SynchronizationMutex.InitialState;
            *(_OWORD *)(a1 + 32) = *(_OWORD *)&Destination.Info.Reserved.Reserved[2];
          }
          if ( Type == D3DDDI_PERIODIC_MONITORED_FENCE )
          {
            *(_OWORD *)(a1 + 16) = *(_OWORD *)&Destination.Info.SynchronizationMutex.InitialState;
            *(_OWORD *)(a1 + 32) = *(_OWORD *)&Destination.Info.Reserved.Reserved[2];
            *(_QWORD *)(a1 + 48) = Destination.Info.Reserved.Reserved[4];
          }
        }
        if ( bTracingEnabled )
        {
          if ( v12 ? *((_QWORD *)v12 + 4) : 0LL )
          {
            v24 = v12 ? *((_QWORD *)v12 + 4) : 0LL;
            v25 = *(_QWORD *)(v24 + 16);
          }
          else
          {
            v25 = 0LL;
          }
          v26 = v12 ? *((_QWORD *)v12 + 4) : 0LL;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0pppp_EtwWriteTransfer(
              (__int64)v51,
              &EventOpenSyncObject,
              v17,
              v26,
              Destination.hSyncObject,
              v51,
              v25);
            Type = Destination.Info.Type;
          }
        }
        if ( Type == D3DDDI_PERIODIC_MONITORED_FENCE )
        {
          v55 = 0LL;
          v44 = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
          DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
            (DXGADAPTERBYHANDLE *)v62,
            Destination.Info.Semaphore.MaxCount,
            v44,
            &v55,
            1);
          if ( v55 )
          {
            v16 = CreatePeriodicMonitoredFenceNotificationInternal(
                    v55,
                    (struct ADAPTER_RENDER **)v13,
                    v57,
                    &Destination,
                    0);
          }
          else
          {
            v16 = -1073741811;
            WdLogSingleEntry2(3LL, Destination.Info.Semaphore.MaxCount, -1073741811LL);
            WdLogGlobalForLineNumber = 634;
          }
          DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v62);
        }
        hSyncObject = Destination.hSyncObject;
        v28 = v58;
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v58 + 248));
        v29 = ((unsigned int)hSyncObject >> 6) & 0xFFFFFF;
        v30 = v28;
        if ( (unsigned int)v29 < *((_DWORD *)v28 + 74) )
        {
          v31 = *((_QWORD *)v28 + 35);
          v32 = *(unsigned int *)(v31 + 16 * v29 + 8);
          if ( (((unsigned int)hSyncObject >> 25) & 0x60) == (*(_BYTE *)(v31 + 16 * v29 + 8) & 0x60)
            && (v32 & 0x1F) != 0 )
          {
            v33 = 2 * ((hSyncObject >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v31 + 8 * v33 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL, v32, v31, v28);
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
              v30 = v28;
            }
            *(_DWORD *)(*((_QWORD *)v30 + 35) + 8 * v33 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)v30 + 32) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)v28 + 31, 0);
        KeLeaveCriticalRegion();
        if ( v53 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v52 + 17));
          KeLeaveCriticalRegion();
          v53 = 0;
        }
        if ( v16 < 0 )
        {
          v50.hSyncObject = Destination.hSyncObject;
          DxgkDestroySynchronizationObjectImpl(&v50, 0, v34);
        }
        if ( v52 && v53 )
        {
          ExReleaseResourceLite(*((PERESOURCE *)v52 + 17));
          KeLeaveCriticalRegion();
        }
      }
      if ( v13 )
      {
        DXGADAPTER::ReleaseReference(v13);
      }
      goto LABEL_66;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v52);
    DXGADAPTER_REFERENCE::Assign(v59, 0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v48);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v45);
    }
    return v50.hSyncObject;
  }
  else
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v64, (__int64)v51, 0, v11, 0);
    v14 = v51;
    COREADAPTERACCESS::COREADAPTERACCESS(
      (COREADAPTERACCESS *)v63,
      *(struct DXGADAPTER *const *)(*((_QWORD *)v51 + 2) + 16LL),
      0LL);
    if ( (unsigned int)(Destination.Info.Type - 5) <= 1 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::Acquire((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v52);
      v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v64, 0LL);
      if ( v15 >= 0 )
      {
        if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v14 + 2) + 16LL)) )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 500;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v63);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v52);
          DXGADAPTER_REFERENCE::Assign(v59, 0LL);
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v48);
          goto LABEL_110;
        }
        goto LABEL_18;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v63);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
      if ( v52 && v53 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)v52 + 17));
        KeLeaveCriticalRegion();
      }
      if ( v48 && _InterlockedExchangeAdd64((volatile signed __int64 *)v48 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v48 + 2), v48);
      }
    }
    else
    {
      v15 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v63, 0LL);
      if ( v15 >= 0 )
      {
LABEL_18:
        v13 = *(DXGADAPTER **)(*((_QWORD *)v14 + 2) + 16LL);
        v59[0] = v13;
        if ( v13 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v13 + 3);
          v59[1] = (DXGADAPTER *)-1LL;
          v5 = v66;
          v13 = v59[0];
        }
        v56 = 0LL;
        v16 = CreateSynchronizationObjectInternal(
                (__int64)v51,
                1,
                *((ADAPTER_RENDER **)v14 + 2),
                (__int64)&Destination,
                v5,
                0,
                &v57,
                &v56,
                &v61);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v63);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
        v12 = v61;
        goto LABEL_21;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v63);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v64);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v52);
      DXGADAPTER_REFERENCE::Assign(v59, 0LL);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v48);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v45);
    }
    return (unsigned int)v15;
  }
}
