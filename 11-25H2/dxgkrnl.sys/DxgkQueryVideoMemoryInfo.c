/*
 * XREFs of DxgkQueryVideoMemoryInfo
 * Callers:
 *     ?VmBusQueryVideoMemoryInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendQueryVideoMemoryInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEAU_D3DKMT_QUERYVIDEOMEMORYINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkQueryVideoMemoryInfo(struct _D3DKMT_QUERYVIDEOMEMORYINFO *a1)
{
  struct _D3DKMT_QUERYVIDEOMEMORYINFO *v1; // r15
  __int64 v2; // r8
  char CurrentThreadPreviousMode; // r12
  struct _D3DKMT_QUERYVIDEOMEMORYINFO *v4; // r14
  const volatile void *v5; // rdx
  struct _KTHREAD **Current; // rbx
  struct DXGPROCESS *Process; // r13
  struct DXGADAPTER *v8; // rdi
  int PairingAdapters; // ebx
  DXGADAPTER *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edi
  struct DXGADAPTER *v14; // rbx
  UINT *p_PhysicalAdapterIndex; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 MemorySegmentGroup; // r9
  UINT PhysicalAdapterIndex; // edi
  __int64 v20; // rcx
  __int64 v21; // rdx
  int VideoMemoryInfo; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  DXG_GUEST_VIRTUALGPU_VMBUS *v33; // rdi
  int v34; // ebx
  int HostProcess; // eax
  int v36; // [rsp+50h] [rbp-188h] BYREF
  __int64 v37; // [rsp+58h] [rbp-180h]
  char v38; // [rsp+60h] [rbp-178h]
  struct DXGADAPTER *v39; // [rsp+68h] [rbp-170h] BYREF
  DXGADAPTER *v40; // [rsp+70h] [rbp-168h] BYREF
  struct DXGADAPTER *v41; // [rsp+80h] [rbp-158h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-150h] BYREF
  __int64 v43; // [rsp+90h] [rbp-148h]
  _OWORD Destination[3]; // [rsp+98h] [rbp-140h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-110h]
  _BYTE v46[8]; // [rsp+D0h] [rbp-108h] BYREF
  _BYTE v47[16]; // [rsp+D8h] [rbp-100h] BYREF
  DXGADAPTER *v48; // [rsp+E8h] [rbp-F0h]
  _BYTE v49[16]; // [rsp+118h] [rbp-C0h] BYREF
  DXGADAPTER *v50; // [rsp+128h] [rbp-B0h]
  char v51; // [rsp+130h] [rbp-A8h]
  __int64 v52; // [rsp+138h] [rbp-A0h]
  _BYTE v53[80]; // [rsp+160h] [rbp-78h] BYREF

  v1 = a1;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode(a1);
  v36 = -1;
  v37 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2119;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(qword_14016A4C0, &EventProfilerEnter, v2, 2119);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 2119);
  memset(Destination, 0, sizeof(Destination));
  v45 = 0LL;
  v4 = (struct _D3DKMT_QUERYVIDEOMEMORYINFO *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    v5 = v1;
    if ( (unsigned __int64)v1 >= MmUserProbeAddress )
    {
      v5 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v5, 0x30uLL);
  }
  else
  {
    v4 = v1;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v53, v4->hProcess, 1024);
    Process = (struct DXGPROCESS *)Current;
    if ( v4->hProcess )
    {
      v30 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v53, 1);
      v13 = v30;
      if ( v30 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v4->hProcess, v30);
        WdLogGlobalForLineNumber = 14580;
LABEL_55:
        DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v53);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v36);
        }
        return (unsigned int)v13;
      }
      Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v53);
    }
    v41 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v40, v4->hAdapter, Current, &v41, 1);
    v8 = v41;
    if ( v41 )
    {
      v39 = 0LL;
      v42 = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v41, 0, &v39, &v42, 0LL, 0LL, 0);
      if ( PairingAdapters < 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)v8);
        WdLogGlobalForLineNumber = 14604;
LABEL_42:
        if ( v40 )
        {
          DXGADAPTER::ReleaseReference(v40);
        }
        DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v53);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v36);
        }
        return (unsigned int)PairingAdapters;
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v46, v39, 0LL);
      if ( v51 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v49, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7699;
      }
      v10 = v50;
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v50 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v50 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v11, &EventBlockThread, v12, 72);
          }
          KeWaitForSingleObject((char *)v50 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v50, 0LL);
        v10 = v50;
      }
      v52 = 0LL;
      v51 = 1;
      if ( *((_DWORD *)v10 + 50) == 1 )
      {
        if ( v48 == v50 || (COREACCESS::AcquireShared((COREACCESS *)v47, 0LL), *((_DWORD *)v48 + 50) == 1) )
        {
          v46[1] = 1;
          v13 = 0;
LABEL_19:
          v14 = v39;
          DXGADAPTER::ReleaseReference(v39);
          if ( v13 >= 0 )
          {
            if ( CurrentThreadPreviousMode == 1
              && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v14 + 27) + 64LL) + 40LL) + 28LL) >= 0x5018u )
            {
              p_PhysicalAdapterIndex = &v1->PhysicalAdapterIndex;
              if ( (unsigned __int64)&v1->PhysicalAdapterIndex >= MmUserProbeAddress )
              {
                p_PhysicalAdapterIndex = (UINT *)MmUserProbeAddress;
              }
              v4->PhysicalAdapterIndex = *p_PhysicalAdapterIndex;
              v14 = v39;
            }
            if ( *((_BYTE *)v14 + 209) )
            {
              v33 = (struct DXGADAPTER *)((char *)v14 + 4712);
              v34 = *((_DWORD *)v14 + 1200);
              HostProcess = DXGPROCESS::GetHostProcess(Process);
              VideoMemoryInfo = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryVideoMemoryInfo(v33, HostProcess, v34, v4);
            }
            else
            {
              v16 = *((_QWORD *)v14 + 397);
              v17 = *(_QWORD *)(v16 + 760);
              MemorySegmentGroup = (unsigned int)v4->MemorySegmentGroup;
              PhysicalAdapterIndex = v4->PhysicalAdapterIndex;
              v43 = *(_QWORD *)(v16 + 768);
              v20 = *((_QWORD *)Process + 8);
              if ( v20 )
              {
                v21 = *(_QWORD *)(v20 + 8LL * (unsigned int)(*(_DWORD *)v17 - 1));
              }
              else
              {
                v21 = 0LL;
              }
              VideoMemoryInfo = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, UINT64 *, UINT64 *, UINT64 *, UINT64 *))(*(_QWORD *)(v17 + 8) + 992LL))(
                                  v43,
                                  v21,
                                  PhysicalAdapterIndex,
                                  MemorySegmentGroup,
                                  &v4->Budget,
                                  &v4->CurrentUsage,
                                  &v4->AvailableForReservation,
                                  &v4->CurrentReservation);
            }
            PairingAdapters = VideoMemoryInfo;
            if ( VideoMemoryInfo >= 0 )
            {
              if ( CurrentThreadPreviousMode == 1 )
              {
                if ( (unsigned __int64)v1 >= MmUserProbeAddress )
                {
                  v1 = (struct _D3DKMT_QUERYVIDEOMEMORYINFO *)MmUserProbeAddress;
                }
                RtlCopyVolatileMemory(v1, v4, 0x30uLL);
              }
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
              if ( v40 )
              {
                DXGADAPTER::ReleaseReference(v40);
              }
              DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v53);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
              if ( v38 )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v36);
                }
              }
              return 0LL;
            }
            WdLogSingleEntry1(3LL, VideoMemoryInfo);
            WdLogGlobalForLineNumber = 14660;
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
            goto LABEL_42;
          }
          WdLogSingleEntry1(3LL, (__int64)v14);
          WdLogGlobalForLineNumber = 14621;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
          if ( v40 )
          {
            DXGADAPTER::ReleaseReference(v40);
          }
          goto LABEL_55;
        }
        COREACCESS::Release((COREACCESS *)v47);
      }
      COREACCESS::Release((COREACCESS *)v49);
      v13 = -1073741130;
      goto LABEL_19;
    }
    WdLogSingleEntry2(2LL, (__int64)Current, v4->hAdapter);
    WdLogGlobalForLineNumber = 14593;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      v4->hAdapter,
      0LL,
      0LL,
      0LL);
    if ( v40 )
    {
      DXGADAPTER::ReleaseReference(v40);
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v53);
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 14562;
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
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v36);
  }
  return 3221225485LL;
}
