/*
 * XREFs of ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ?BltQueueWorkerThread@BLTQUEUE@@SAXPEAX@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireOwnershipWorker@BLTQUEUE@@AEAAJXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?BltQueueWorkerDecodeEvent@BLTQUEUE@@AEAAX_NJPEAU_BltQueueWaitEvent@1@@Z
 *     ?CleanupWorker@BLTQUEUE@@AEAAXXZ
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?EnableVSyncEventWorker@BLTQUEUE@@AEAAXXZ
 *     ?GlobalVmBusStatusChangeWorker@BLTQUEUE@@AEAAXXZ
 *     ?HostMonitorPowerStateWorker@BLTQUEUE@@AEAAXXZ
 *     ?LogRemoteVsyncTimeout@BLTQUEUE@@AEAAXXZ
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?ResetWorker@BLTQUEUE@@AEAAXXZ
 *     ?RestartQueueWorker@BLTQUEUE@@AEAAXXZ
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?TdrIsDodVSyncTimeoutForcedFlip@@YA_NXZ
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 *     ?VidSchSignalSyncObjectsFromCpu@VIDSCH_EXPORT@@QEAAJIPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0iiiiii_EtwWriteTransfer
 *     McTemplateK0xqttt_EtwWriteTransfer
 *     memset
 */

void __fastcall __noreturn BLTQUEUE::BltQueueWorker(BLTQUEUE *this)
{
  struct _KTHREAD **v2; // r14
  char v3; // r15
  struct _KTHREAD **v4; // r13
  _KMUTANT *v5; // rsi
  __int32 v6; // ebx
  _KEVENT *v7; // rax
  ULONG v8; // r12d
  __int64 v9; // r8
  _BYTE *v10; // rdx
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  void *v13; // rax
  __int64 v14; // rcx
  ULONG v15; // r12d
  __int64 v16; // r14
  LONGLONG v17; // r13
  LARGE_INTEGER v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r10
  LONGLONG v25; // rdx
  __int64 v26; // r14
  LONGLONG v27; // r15
  LARGE_INTEGER v28; // rax
  LARGE_INTEGER v29; // rdx
  LARGE_INTEGER v30; // rcx
  __int64 v31; // r8
  LARGE_INTEGER v32; // rbx
  __int64 v33; // r10
  LONGLONG v34; // rdx
  NTSTATUS v35; // eax
  BLTQUEUE *v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rdx
  signed __int32 v40; // eax
  int v41; // ebx
  __int64 v42; // r8
  int v43; // ebx
  int v44; // ebx
  int v45; // ebx
  int v46; // ebx
  const wchar_t *v47; // r9
  PVOID v48; // rbx
  unsigned __int64 v49; // rax
  __int64 j; // rsi
  __int64 v51; // rcx
  __int64 v52; // rbx
  struct DXGADAPTER *v53; // r14
  __int64 v54; // r8
  int v55; // eax
  BLTQUEUE *v56; // rcx
  unsigned int v57; // eax
  unsigned __int64 i; // rbx
  __int64 v59; // rax
  int v60; // edx
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int32 v65; // eax
  char v66; // bl
  KPROCESSOR_MODE WaitMode[8]; // [rsp+28h] [rbp-E0h]
  KPROCESSOR_MODE WaitModea[8]; // [rsp+28h] [rbp-E0h]
  __int64 WaitModeb; // [rsp+28h] [rbp-E0h]
  BOOLEAN Alertable[8]; // [rsp+30h] [rbp-D8h]
  PLARGE_INTEGER Timeout; // [rsp+38h] [rbp-D0h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+40h] [rbp-C8h]
  char v73; // [rsp+58h] [rbp-B0h]
  __int128 v74; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER v76; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v77; // [rsp+80h] [rbp-88h] BYREF
  __int128 v78; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v79[24]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v80; // [rsp+B0h] [rbp-58h]
  _KEVENT v81; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v82[24]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v83[24]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v84[24]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v85[24]; // [rsp+118h] [rbp+10h] BYREF
  _KEVENT Event; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v87[48]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v88[144]; // [rsp+178h] [rbp+70h] BYREF
  PVOID Object[12]; // [rsp+208h] [rbp+100h] BYREF
  _KWAIT_BLOCK v90; // [rsp+268h] [rbp+160h] BYREF

  memset(&Event, 0, sizeof(Event));
  memset(&v81, 0, sizeof(v81));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  KeInitializeEvent(&v81, SynchronizationEvent, 0);
  *((_QWORD *)this + 90) = KeGetCurrentThread();
  KeSetEvent((PRKEVENT)this + 22, 0, 0);
  v2 = (struct _KTHREAD **)((char *)this + 2984);
  v74 = 0LL;
  v3 = 0;
  v4 = (struct _KTHREAD **)((char *)this + 424);
  while ( 1 )
  {
    v5 = (_KMUTANT *)((char *)this + 600);
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            memset(Object, 0, sizeof(Object));
            if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
            {
              KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
              v6 = _InterlockedExchange((volatile __int32 *)this + 167, 0);
              KeReleaseMutex(v5, 0);
            }
            else
            {
              v6 = _InterlockedExchange((volatile __int32 *)this + 167, 0);
            }
            if ( v6 )
            {
              BLTQUEUE::DisableHwVSyncWorker((struct _KTHREAD **)this);
            }
            v7 = &v81;
            Object[0] = (char *)this + 552;
            if ( (v74 & 1) != 0 )
            {
              v7 = (_KEVENT *)*((_QWORD *)&v74 + 1);
            }
            Object[1] = v7;
            if ( (v74 & 3) != 0 )
            {
              BLTQUEUE::StartVSync((__int64)this, 0, ((v74 & 2) == 0) + 1);
            }
            v8 = 2;
            if ( (*((_DWORD *)this + 268) & 2) != 0 )
            {
              DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v79, v2, 0);
              DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v79);
              v9 = 8LL;
              v10 = (_BYTE *)(*((_QWORD *)this + 379) + 56LL);
              v11 = 0LL;
              do
              {
                if ( *((_QWORD *)v10 - 1) && !*v10 && v10[1] == 1 )
                {
                  v12 = v8++;
                  Object[v12] = (PVOID)*((_QWORD *)v10 - 7);
                }
                v10 += 64;
                --v9;
              }
              while ( v9 );
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v79);
              if ( v8 <= 2 )
              {
                v73 = 1;
                v13 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 16LL))(*((_QWORD *)this + 16));
                v14 = v8;
                v15 = v8 + 1;
                Object[v14] = v13;
                Object[v15] = (PVOID)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
                v8 = v15 + 1;
              }
              else
              {
                v73 = 0;
              }
              if ( v8 > 0xC )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2467;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"nObjects <= NumWaitBlocks",
                  2467LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
              {
                DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v82, v4, 0);
                DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v82);
                DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v79);
                PerformanceFrequency.QuadPart = 0LL;
                v16 = 0LL;
                v17 = 0LL;
                v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
                DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v87, (KSPIN_LOCK *)this + 57, 1);
                v19 = *((_QWORD *)this + 62);
                v20 = *((_QWORD *)this + 60);
                if ( v19 > 0 && v20 > 0 && v18.QuadPart > v20 )
                {
                  v16 = v19 + v18.QuadPart - (v18.QuadPart - v20) % v19;
                  v17 = 10000000 * ((v18.QuadPart - v20) % v19 - v19) / PerformanceFrequency.QuadPart;
                }
                DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v87);
                do
                {
                  v24 = *((_QWORD *)this + 379);
                  if ( *(_QWORD *)(v24 + v11 + 48) && !*(_BYTE *)(v24 + v11 + 56) && *(_BYTE *)(v24 + v11 + 57) == 1 )
                  {
                    v25 = 0LL;
                    if ( v17 + *(_QWORD *)(v24 + v11 + 32) <= 0 )
                    {
                      v25 = v17 + *(_QWORD *)(v24 + v11 + 32);
                    }
                    ExSetTimer(*(PEX_TIMER *)(v24 + v11), v25, 0LL, 0LL);
                  }
                  v11 += 64LL;
                }
                while ( v11 < 0x200 );
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0iiiiii_EtwWriteTransfer(
                    v22,
                    v21,
                    v23,
                    v17,
                    v16,
                    v18.QuadPart,
                    PerformanceFrequency.QuadPart,
                    v20,
                    *((_QWORD *)this + 62));
                }
                (*(void (__fastcall **)(_QWORD, LONGLONG))(**((_QWORD **)this + 16) + 56LL))(
                  *((_QWORD *)this + 16),
                  v17);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v79);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v82);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v82);
                v4 = (struct _KTHREAD **)((char *)this + 424);
              }
              else
              {
                DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83, v4, 0);
                DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v83);
                DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v79);
                v76.QuadPart = 0LL;
                v26 = 0LL;
                v27 = 0LL;
                v28 = KeQueryPerformanceCounter(&v76);
                v31 = *((_QWORD *)this + 62);
                v32 = v28;
                if ( v31 > 0 )
                {
                  v30 = *(LARGE_INTEGER *)((char *)this + 480);
                  if ( v30.QuadPart > 0 && v28.QuadPart > v30.QuadPart )
                  {
                    v26 = v31 + v28.QuadPart - (v28.QuadPart - v30.QuadPart) % v31;
                    v29.QuadPart = 10000000 * ((v28.QuadPart - v30.QuadPart) % v31 - v31) % v76.QuadPart;
                    v27 = 10000000 * ((v28.QuadPart - v30.QuadPart) % v31 - v31) / v76.QuadPart;
                  }
                }
                do
                {
                  v33 = *((_QWORD *)this + 379);
                  if ( *(_QWORD *)(v33 + v11 + 48) && !*(_BYTE *)(v33 + v11 + 56) && *(_BYTE *)(v33 + v11 + 57) == 1 )
                  {
                    v34 = 0LL;
                    if ( v27 + *(_QWORD *)(v33 + v11 + 32) <= 0 )
                    {
                      v34 = v27 + *(_QWORD *)(v33 + v11 + 32);
                    }
                    ExSetTimer(*(PEX_TIMER *)(v33 + v11), v34, 0LL, 0LL);
                  }
                  v11 += 64LL;
                }
                while ( v11 < 0x200 );
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0iiiiii_EtwWriteTransfer(
                    v30.QuadPart,
                    v29.QuadPart,
                    v31,
                    v27,
                    v26,
                    v32.QuadPart,
                    v76.QuadPart,
                    *((_QWORD *)this + 60),
                    *((_QWORD *)this + 62));
                }
                (*(void (__fastcall **)(_QWORD, LONGLONG))(**((_QWORD **)this + 16) + 56LL))(
                  *((_QWORD *)this + 16),
                  v27);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v79);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83);
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v79);
              v3 = v73;
              v5 = (_KMUTANT *)((char *)this + 600);
              v2 = (struct _KTHREAD **)((char *)this + 2984);
            }
            v35 = KeWaitForMultipleObjects(v8, Object, WaitAny, Executive, 0, 1u, 0LL, &v90);
            v74 = 0LL;
            v78 = 0LL;
            BLTQUEUE::BltQueueWorkerDecodeEvent(v36, v3, v35, (struct BLTQUEUE::_BltQueueWaitEvent *)&v78);
            if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
            {
              KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
              v41 = v78;
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                LODWORD(WaitBlockArray) = *((unsigned __int8 *)this + 660);
                LODWORD(Timeout) = (*((_DWORD *)this + 169) >> 2) & 1;
                *(_DWORD *)Alertable = (*((_DWORD *)this + 169) >> 3) & 1;
                *(_DWORD *)WaitModea = v78;
                McTemplateK0xqttt_EtwWriteTransfer(
                  (unsigned int)Timeout,
                  *(unsigned int *)Alertable,
                  v42,
                  *((_QWORD *)this + 31),
                  *(_QWORD *)WaitModea,
                  *(_QWORD *)Alertable,
                  Timeout,
                  WaitBlockArray);
              }
              KeReleaseMutex(v5, 0);
            }
            else if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              v38 = *((unsigned __int8 *)this + 660);
              v39 = *((unsigned __int8 *)this + 658);
              v40 = _InterlockedCompareExchange((volatile signed __int32 *)this + 168, 0, 0);
              v41 = v78;
              LODWORD(WaitBlockArray) = v38;
              LODWORD(Timeout) = v39;
              *(_DWORD *)Alertable = v40;
              *(_DWORD *)WaitMode = v78;
              McTemplateK0xqttt_EtwWriteTransfer(
                v38,
                v39,
                v37,
                *((_QWORD *)this + 31),
                *(_QWORD *)WaitMode,
                *(_QWORD *)Alertable,
                Timeout,
                WaitBlockArray);
            }
            else
            {
              v41 = v78;
            }
            if ( v41 )
            {
              break;
            }
            if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
            {
              KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
              v63 = *((_OWORD *)this + 42);
              *((_OWORD *)this + 56) = *((_OWORD *)this + 41);
              v64 = *((_OWORD *)this + 43);
              *((_OWORD *)this + 57) = v63;
              *(_QWORD *)&v63 = *((_QWORD *)this + 88);
              *((_OWORD *)this + 58) = v64;
              *((_QWORD *)this + 118) = v63;
              KeReleaseMutex(v5, 0);
            }
            else
            {
              v61 = *((_OWORD *)this + 42);
              *((_OWORD *)this + 56) = *((_OWORD *)this + 41);
              v62 = *((_OWORD *)this + 43);
              *((_OWORD *)this + 57) = v61;
              *(_QWORD *)&v61 = *((_QWORD *)this + 88);
              *((_OWORD *)this + 58) = v62;
              *((_QWORD *)this + 118) = v61;
            }
            *((LARGE_INTEGER *)this + 111) = KeQueryPerformanceCounter(0LL);
            if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
            {
              KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
              v80 = *(_QWORD *)((char *)this + 676);
              KeReleaseMutex(v5, 0);
              v66 = v80;
              if ( (v80 & 1) != 0 )
              {
                BLTQUEUE::AcquireOwnershipWorker(this);
              }
              else if ( (v80 & 2) != 0 )
              {
                BLTQUEUE::ResetWorker(this);
              }
              else if ( (v80 & 0x10) != 0 )
              {
                BLTQUEUE::CleanupWorker(this);
              }
              else if ( (v80 & 4) != 0 )
              {
                BLTQUEUE::UpdateDisplayModeInfoWorker(this);
              }
              else if ( (v80 & 8) != 0 )
              {
                BLTQUEUE::EnableVSyncEventWorker(this);
              }
              else if ( (v80 & 0x100) != 0 )
              {
                BLTQUEUE::GlobalVmBusStatusChangeWorker(this);
              }
              else if ( (v80 & 0x200) != 0 )
              {
                BLTQUEUE::HostMonitorPowerStateWorker(this);
              }
              if ( v66 >= 0 )
              {
                goto LABEL_141;
              }
LABEL_125:
              BLTQUEUE::RestartQueueWorker(this);
            }
            else
            {
              v65 = _InterlockedExchange((volatile __int32 *)this + 168, 0);
              if ( *((_BYTE *)this + 656) )
              {
                BLTQUEUE::AcquireOwnershipWorker(this);
              }
              else if ( *((_BYTE *)this + 657) )
              {
                BLTQUEUE::ResetWorker(this);
              }
              else if ( *((_BYTE *)this + 659) )
              {
                BLTQUEUE::CleanupWorker(this);
              }
              else if ( *((_BYTE *)this + 658) )
              {
                BLTQUEUE::UpdateDisplayModeInfoWorker(this);
              }
              else if ( v65 )
              {
                BLTQUEUE::EnableVSyncEventWorker(this);
              }
              else if ( *((_BYTE *)this + 663) )
              {
                BLTQUEUE::GlobalVmBusStatusChangeWorker(this);
              }
              else if ( *((_BYTE *)this + 664) )
              {
                BLTQUEUE::HostMonitorPowerStateWorker(this);
              }
              if ( *((_BYTE *)this + 662) )
              {
                goto LABEL_125;
              }
LABEL_141:
              v60 = 0;
LABEL_142:
              BLTQUEUE::ProcessBltQueue((__int64)this, v60, (struct BLTQUEUE::__BLTWAITINFO *)&v74);
            }
          }
          v43 = v41 - 1;
          if ( !v43 )
          {
            v60 = 2;
            goto LABEL_142;
          }
          v44 = v43 - 1;
          if ( v44 )
          {
            break;
          }
          if ( g_TdrForceDodVSyncTimeout && TdrIsDodVSyncTimeoutForcedFlip() )
          {
            BLTQUEUE::ProcessVSyncTdrWorker(this, 1);
          }
          else
          {
            BLTQUEUE::ProcessBltQueue((__int64)this, 1, (struct BLTQUEUE::__BLTWAITINFO *)&v74);
            if ( !*((_DWORD *)this + 103) && (v74 & 3) == 0 )
            {
              v57 = *((_DWORD *)this + 104) + 1;
              *((_DWORD *)this + 104) = v57;
              if ( v57 > 0xA )
              {
                BLTQUEUE::StopVSync((__int64)this, 0LL, 8LL);
              }
            }
          }
          DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v85, v2, 0);
          DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v85);
          for ( i = 0LL; i < 0x200; i += 64LL )
          {
            v59 = *((_QWORD *)this + 379);
            if ( *(_QWORD *)(v59 + i + 48) )
            {
              if ( *(_BYTE *)(v59 + i + 56) == 1 )
              {
                *(_QWORD *)(v59 + i + 48) = 0LL;
                *(_BYTE *)(*((_QWORD *)this + 379) + i + 56) = 0;
                ExDeleteTimer(*(PEX_TIMER *)(*((_QWORD *)this + 379) + i), 1u, 0, 0LL);
              }
              else
              {
                *(_BYTE *)(v59 + i + 57) = 1;
              }
            }
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v85);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v85);
        }
        v45 = v44 - 1;
        if ( v45 )
        {
          break;
        }
        v55 = *((_DWORD *)this + 34);
        if ( v55 == 1 )
        {
          BLTQUEUE::ProcessVSyncTdrWorker(this, 0);
        }
        else if ( v55 == 3 )
        {
          BLTQUEUE::StopVSync((__int64)this, 0LL, 3LL);
          BLTQUEUE::RecreateVsyncSource((__int64)this, 1, 3);
          BLTQUEUE::StartVSync((__int64)this, 0, 3);
          BLTQUEUE::LogRemoteVsyncTimeout(v56);
        }
        else
        {
          WdLogSingleEntry1(1LL, *((int *)this + 34));
          WaitModeb = *((int *)this + 34);
          WdLogGlobalForLineNumber = 2844;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Not expecting Vsync TDR for type 0x%I64x",
            WaitModeb,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      v46 = v45 - 1;
      if ( !v46 )
      {
        break;
      }
      WdLogSingleEntry1(2LL, (__int64)this);
      if ( v46 == 1 )
      {
        v47 = L"BLTQUEUE 0x%I64x : worker thread alerted";
        WdLogGlobalForLineNumber = 2857;
      }
      else
      {
        v47 = L"BLTQUEUE 0x%I64x : Received invalid WaitStatus";
        WdLogGlobalForLineNumber = 2911;
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v47, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    }
    v48 = Object[*((_QWORD *)&v78 + 1)];
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v84, v2, 0);
    DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v84);
    v49 = 0LL;
    for ( j = 0LL; ; ++j )
    {
      if ( v49 >= 0x200 )
      {
        goto LABEL_85;
      }
      v51 = *((_QWORD *)this + 379);
      if ( *(PVOID *)(v51 + v49) == v48 && *(_BYTE *)(v51 + v49 + 57) == 1 )
      {
        break;
      }
      v49 += 64LL;
    }
    v52 = j << 6;
    v53 = *(struct DXGADAPTER **)(v51 + (j << 6) + 16);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v88, v53, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v88, 0LL) >= 0 )
    {
      v54 = *((_QWORD *)this + 379);
      v77 = (unsigned int)(*((_DWORD *)this + 744) + 1);
      if ( (int)VIDSCH_EXPORT::VidSchSignalSyncObjectsFromCpu(
                  *(VIDSCH_EXPORT **)(*((_QWORD *)v53 + 397) + 736LL),
                  1u,
                  (struct _VIDSCH_SYNC_OBJECT **)(v52 + v54 + 8),
                  0,
                  &v77) < 0 )
      {
        WdLogSingleEntry1(2LL, j);
        WdLogGlobalForLineNumber = 2897;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to signal pending dod periodic frame notification id: %lu",
          j,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)this + 379) + v52 + 40) = v77;
      }
    }
    *(_BYTE *)(*((_QWORD *)this + 379) + v52 + 57) = 0;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v88);
    v2 = (struct _KTHREAD **)((char *)this + 2984);
LABEL_85:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v84);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v84);
  }
}
