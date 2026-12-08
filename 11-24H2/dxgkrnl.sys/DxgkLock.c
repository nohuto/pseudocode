/*
 * XREFs of DxgkLock
 * Callers:
 *     ?VmBusLock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkLock(struct _D3DKMT_LOCK *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  char CurrentThreadPreviousMode; // r13
  struct _KTHREAD **Current; // rbx
  const volatile void *v7; // rdx
  struct DXGDEVICE *v8; // rbx
  __int64 v9; // rcx
  int v10; // r14d
  _KEVENT *v11; // r12
  unsigned __int64 *v12; // r14
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  _QWORD *p_pData; // rcx
  volatile void *p_hAllocation; // rcx
  unsigned __int64 *v21; // rcx
  unsigned __int64 *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  _KEVENT *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGDEVICE *v31; // [rsp+50h] [rbp-168h] BYREF
  struct DXGDEVICE *v32; // [rsp+58h] [rbp-160h] BYREF
  int v33; // [rsp+60h] [rbp-158h] BYREF
  __int64 v34; // [rsp+68h] [rbp-150h]
  char v35; // [rsp+70h] [rbp-148h]
  struct _D3DKMT_UNLOCK v36; // [rsp+78h] [rbp-140h]
  struct _D3DKMT_LOCK Destination; // [rsp+88h] [rbp-130h] BYREF
  struct DXGDEVICE *v38; // [rsp+B8h] [rbp-100h] BYREF
  int v39; // [rsp+C0h] [rbp-F8h]
  __int64 v40; // [rsp+C8h] [rbp-F0h] BYREF
  DXGADAPTER *v41; // [rsp+D0h] [rbp-E8h]
  char v42; // [rsp+D8h] [rbp-E0h]
  _BYTE v43[8]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v44[16]; // [rsp+E8h] [rbp-D0h] BYREF
  DXGADAPTER *v45; // [rsp+F8h] [rbp-C0h]
  char v46; // [rsp+100h] [rbp-B8h]
  __int64 v47; // [rsp+108h] [rbp-B0h]
  _BYTE v48[16]; // [rsp+128h] [rbp-90h] BYREF
  __int64 v49; // [rsp+138h] [rbp-80h]
  __int64 v50; // [rsp+168h] [rbp-50h]
  char v51; // [rsp+170h] [rbp-48h]

  *(_QWORD *)&v36.hDevice = a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2011);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 2011);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(v4);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    memset(&Destination, 0, sizeof(Destination));
    if ( CurrentThreadPreviousMode == 1 )
    {
      v7 = a1;
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        v7 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v7, 0x30uLL);
    }
    else
    {
      Destination = *a1;
    }
    v31 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v32, Destination.hDevice, Current, &v31);
    v8 = v31;
    if ( !v31 )
    {
      v18 = -1073741811;
      WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
      WdLogGlobalForLineNumber = 642;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
        Destination.hDevice,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
LABEL_37:
      if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v32 + 2), v32);
      }
      goto LABEL_40;
    }
    v38 = v31;
    v9 = *(_QWORD *)(*((_QWORD *)v31 + 2) + 16LL);
    if ( *(int *)(v9 + 2784) >= 0x2000 || *(_BYTE *)(v9 + 3084) )
    {
      v10 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
      v39 = v10;
    }
    else
    {
      v10 = 0;
      v39 = 0;
    }
    v11 = (_KEVENT *)*((_QWORD *)v8 + 2);
    if ( *((_DWORD *)v8 + 116) == 2 )
    {
      if ( KeReadStateEvent(v11 + 5) )
      {
        goto LABEL_14;
      }
      v26 = v11 + 5;
    }
    else
    {
      if ( KeReadStateEvent(v11 + 4) )
      {
LABEL_14:
        if ( v10 )
        {
          v12 = (unsigned __int64 *)((char *)v8 + 144);
          KeEnterCriticalRegion();
          if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v8 + 18, 0) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v8 + 40);
            v13 = 1;
            v8 = v31;
          }
          else
          {
            KeLeaveCriticalRegion();
            v13 = 0;
          }
          if ( !v13 )
          {
            KeEnterCriticalRegion();
            DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
            DXGPUSHLOCK::AcquireShared(v12);
            DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
            KeLeaveCriticalRegion();
          }
        }
        else
        {
          KeEnterCriticalRegion();
          if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v8 + 17), 0) )
          {
            DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v27, &EventBlockThread, v28, 40);
            }
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v8 + 17), 1u);
            DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
          }
        }
        v14 = *(_QWORD *)(*((_QWORD *)v8 + 2) + 16LL);
        v41 = (DXGADAPTER *)v14;
        _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
        v40 = -1LL;
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
        v42 = 1;
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v43, (__int64)v31, 0, v15, 0);
        if ( v51 )
        {
          COREACCESS::AcquireShared((COREACCESS *)v48, 0LL);
          if ( *(_DWORD *)(v49 + 200) != 1 )
          {
            goto LABEL_48;
          }
        }
        if ( v46 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v44, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7687;
        }
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v45 + 23) )
        {
          if ( !KeReadStateEvent((PRKEVENT)v45 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v16, &EventBlockThread, v17, 72);
            }
            KeWaitForSingleObject((char *)v45 + 48, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared(v45, 0LL);
        }
        v47 = 0LL;
        v46 = 1;
        if ( *(_DWORD *)(v50 + 608) != 1 )
        {
          COREACCESS::Release((COREACCESS *)v44);
          if ( !v51 )
          {
LABEL_68:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v40);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v38);
            if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v32 + 2), v32);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
            if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v33);
            }
            return 3221226166LL;
          }
LABEL_48:
          COREACCESS::Release((COREACCESS *)v48);
          goto LABEL_68;
        }
        Destination.hDevice = 0;
        v18 = DXGDEVICE::Lock(v31, &Destination, (struct COREDEVICEACCESS *)v43, 0);
        if ( v18 >= 0 )
        {
          p_pData = &a1->pData;
          if ( CurrentThreadPreviousMode == 1 )
          {
            if ( (unsigned __int64)p_pData >= MmUserProbeAddress )
            {
              p_pData = (_QWORD *)MmUserProbeAddress;
            }
            *p_pData = Destination.pData;
            p_hAllocation = &a1->hAllocation;
            if ( (unsigned __int64)&a1->hAllocation >= MmUserProbeAddress )
            {
              p_hAllocation = (volatile void *)MmUserProbeAddress;
            }
            RtlCopyVolatileMemory(p_hAllocation, &Destination.hAllocation, 4uLL);
          }
          else
          {
            *p_pData = Destination.pData;
            a1->hAllocation = Destination.hAllocation;
          }
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
        v21 = (unsigned __int64 *)((char *)v41 + 136);
        _InterlockedAdd((volatile signed __int32 *)v41 + 38, 0xFFFFFFFF);
        ExReleasePushLockSharedEx(v21, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference(v41);
        if ( v39 )
        {
          v22 = (unsigned __int64 *)((char *)v31 + 144);
          _InterlockedAdd((volatile signed __int32 *)v31 + 40, 0xFFFFFFFF);
          ExReleasePushLockSharedEx(v22, 0);
        }
        else
        {
          ExReleaseResourceLite(*((PERESOURCE *)v31 + 17));
        }
        KeLeaveCriticalRegion();
        goto LABEL_37;
      }
      v26 = v11 + 4;
    }
    KeWaitForSingleObject(v26, Executive, 0, 0, 0LL);
    goto LABEL_14;
  }
  v18 = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 610;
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
LABEL_40:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v33);
    }
  }
  return (unsigned int)v18;
}
