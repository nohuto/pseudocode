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
  char CurrentThreadPreviousMode; // r13
  struct _KTHREAD **Current; // rbx
  const volatile void *v6; // rdx
  struct DXGDEVICE *v7; // rbx
  __int64 v8; // rcx
  int v9; // r14d
  _KEVENT *v10; // r12
  unsigned __int64 *v11; // r14
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // ebx
  _QWORD *p_pData; // rcx
  volatile void *p_hAllocation; // rcx
  unsigned __int64 *v20; // rcx
  unsigned __int64 *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  _KEVENT *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  struct DXGDEVICE *v30; // [rsp+50h] [rbp-168h] BYREF
  struct DXGDEVICE *v31; // [rsp+58h] [rbp-160h] BYREF
  int v32; // [rsp+60h] [rbp-158h] BYREF
  __int64 v33; // [rsp+68h] [rbp-150h]
  char v34; // [rsp+70h] [rbp-148h]
  struct _D3DKMT_UNLOCK v35; // [rsp+78h] [rbp-140h]
  struct _D3DKMT_LOCK Destination; // [rsp+88h] [rbp-130h] BYREF
  struct DXGDEVICE *v37; // [rsp+B8h] [rbp-100h] BYREF
  int v38; // [rsp+C0h] [rbp-F8h]
  __int64 v39; // [rsp+C8h] [rbp-F0h] BYREF
  DXGADAPTER *v40; // [rsp+D0h] [rbp-E8h]
  char v41; // [rsp+D8h] [rbp-E0h]
  _BYTE v42[8]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v43[16]; // [rsp+E8h] [rbp-D0h] BYREF
  DXGADAPTER *v44; // [rsp+F8h] [rbp-C0h]
  char v45; // [rsp+100h] [rbp-B8h]
  __int64 v46; // [rsp+108h] [rbp-B0h]
  _BYTE v47[16]; // [rsp+128h] [rbp-90h] BYREF
  __int64 v48; // [rsp+138h] [rbp-80h]
  __int64 v49; // [rsp+168h] [rbp-50h]
  char v50; // [rsp+170h] [rbp-48h]

  *(_QWORD *)&v35.hDevice = a1;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2011);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2011);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    memset(&Destination, 0, sizeof(Destination));
    if ( CurrentThreadPreviousMode == 1 )
    {
      v6 = a1;
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        v6 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v6, 0x30uLL);
    }
    else
    {
      Destination = *a1;
    }
    v30 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v31, Destination.hDevice, Current, &v30);
    v7 = v30;
    if ( !v30 )
    {
      v17 = -1073741811;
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
      if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
      }
      goto LABEL_40;
    }
    v37 = v30;
    v8 = *(_QWORD *)(*((_QWORD *)v30 + 2) + 16LL);
    if ( *(int *)(v8 + 2784) >= 0x2000 || *(_BYTE *)(v8 + 3084) )
    {
      v9 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
      v38 = v9;
    }
    else
    {
      v9 = 0;
      v38 = 0;
    }
    v10 = (_KEVENT *)*((_QWORD *)v7 + 2);
    if ( *((_DWORD *)v7 + 116) == 2 )
    {
      if ( KeReadStateEvent(v10 + 5) )
      {
        goto LABEL_14;
      }
      v25 = v10 + 5;
    }
    else
    {
      if ( KeReadStateEvent(v10 + 4) )
      {
LABEL_14:
        if ( v9 )
        {
          v11 = (unsigned __int64 *)((char *)v7 + 144);
          KeEnterCriticalRegion();
          if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v7 + 18, 0) )
          {
            _InterlockedIncrement((volatile signed __int32 *)v7 + 40);
            v12 = 1;
            v7 = v30;
          }
          else
          {
            KeLeaveCriticalRegion();
            v12 = 0;
          }
          if ( !v12 )
          {
            KeEnterCriticalRegion();
            DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v7 + 2) + 16LL));
            DXGPUSHLOCK::AcquireShared(v11);
            DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v7 + 2) + 16LL));
            KeLeaveCriticalRegion();
          }
        }
        else
        {
          KeEnterCriticalRegion();
          if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v7 + 17), 0) )
          {
            DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v7 + 2) + 16LL));
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v26, &EventBlockThread, v27, 40);
            }
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)v7 + 17), 1u);
            DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v7 + 2) + 16LL));
          }
        }
        v13 = *(_QWORD *)(*((_QWORD *)v7 + 2) + 16LL);
        v40 = (DXGADAPTER *)v13;
        _InterlockedIncrement64((volatile signed __int64 *)(v13 + 24));
        v39 = -1LL;
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)(v13 + 136), 0);
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 152));
        v41 = 1;
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v42, (__int64)v30, 0, v14, 0);
        if ( v50 )
        {
          COREACCESS::AcquireShared((COREACCESS *)v47, 0LL);
          if ( *(_DWORD *)(v48 + 200) != 1 )
          {
            goto LABEL_48;
          }
        }
        if ( v45 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v43, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7699;
        }
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v44 + 23) )
        {
          if ( !KeReadStateEvent((PRKEVENT)v44 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v15, &EventBlockThread, v16, 72);
            }
            KeWaitForSingleObject((char *)v44 + 48, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared(v44, 0LL);
        }
        v46 = 0LL;
        v45 = 1;
        if ( *(_DWORD *)(v49 + 608) != 1 )
        {
          COREACCESS::Release((COREACCESS *)v43);
          if ( !v50 )
          {
LABEL_68:
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v42);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v39);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v37);
            if ( v31 && _InterlockedExchangeAdd64((volatile signed __int64 *)v31 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v31 + 2), v31);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
            if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
            }
            return 3221226166LL;
          }
LABEL_48:
          COREACCESS::Release((COREACCESS *)v47);
          goto LABEL_68;
        }
        Destination.hDevice = 0;
        v17 = DXGDEVICE::Lock(v30, &Destination, (struct COREDEVICEACCESS *)v42, 0);
        if ( v17 >= 0 )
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
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v42);
        v20 = (unsigned __int64 *)((char *)v40 + 136);
        _InterlockedAdd((volatile signed __int32 *)v40 + 38, 0xFFFFFFFF);
        ExReleasePushLockSharedEx(v20, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference(v40);
        if ( v38 )
        {
          v21 = (unsigned __int64 *)((char *)v30 + 144);
          _InterlockedAdd((volatile signed __int32 *)v30 + 40, 0xFFFFFFFF);
          ExReleasePushLockSharedEx(v21, 0);
        }
        else
        {
          ExReleaseResourceLite(*((PERESOURCE *)v30 + 17));
        }
        KeLeaveCriticalRegion();
        goto LABEL_37;
      }
      v25 = v10 + 4;
    }
    KeWaitForSingleObject(v25, Executive, 0, 0, 0LL);
    goto LABEL_14;
  }
  v17 = -1073741811;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v32);
    }
  }
  return (unsigned int)v17;
}
