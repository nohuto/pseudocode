/*
 * XREFs of ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOSPINLOCK@@QEAAXXZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogVsyncInterval@BLTQUEUE@@AEAAXT_LARGE_INTEGER@@0@Z
 *     ?NumberOfVSyncWaiter@DXGADAPTER@@QEAAKI@Z
 *     ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 *     ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 *     _guard_dispatch_icall
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0xqqiqqq_EtwWriteTransfer
 */

void __fastcall BLTQUEUE::SignalVSyncEvent(BLTQUEUE *this)
{
  __int64 v2; // rbx
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r8
  _DWORD *v6; // rbx
  unsigned int v7; // esi
  struct DXGGLOBAL *Global; // rax
  int v9; // r14d
  unsigned int v10; // r9d
  bool v11; // cc
  LARGE_INTEGER v12; // rbx
  __int64 v13; // r9
  bool v14; // zf
  struct DXGGLOBAL *v15; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v17; // rdx
  LARGE_INTEGER v18; // r8
  char v19[8]; // [rsp+20h] [rbp-49h]
  __int64 v20; // [rsp+28h] [rbp-41h]
  __int64 v21; // [rsp+38h] [rbp-31h]
  unsigned int v22; // [rsp+40h] [rbp-29h]
  _BYTE v23[24]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v24[8]; // [rsp+68h] [rbp-1h] BYREF
  char *v25; // [rsp+70h] [rbp+7h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  char v27; // [rsp+90h] [rbp+27h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp+67h] BYREF
  LARGE_INTEGER v29; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 QuadPart; // [rsp+E0h] [rbp+77h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23, (struct _KTHREAD **)this + 53, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v23);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    v27 = 0;
    v25 = (char *)this + 456;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 57, &LockHandle);
    *((_QWORD *)this + 58) = KeGetCurrentThread();
    v27 = 1;
    PerformanceFrequency.QuadPart = 0LL;
    QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
    v2 = QuadPart;
    BLTQUEUE::LogVsyncInterval(this, (union _LARGE_INTEGER)QuadPart, PerformanceFrequency, v3);
    *((_QWORD *)this + 61) = v2;
    v6 = (_DWORD *)((char *)this + 136);
    if ( *((_DWORD *)this + 34) != 1 )
    {
      DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v24);
      BLTQUEUE::QuantizeVSync(this, 0, (__int64 *)&PerformanceFrequency, &QuadPart);
      DXGAUTOSPINLOCK::Acquire((DXGAUTOSPINLOCK *)v24);
    }
    v7 = *((_DWORD *)this + 118);
    if ( v27 )
    {
      v27 = 0;
      *((_QWORD *)v25 + 1) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( *v6 == 1 )
    {
      goto LABEL_12;
    }
    if ( *((_DWORD *)this + 103) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(
          v4,
          &EventDWMVsyncSignal,
          v5,
          *((_DWORD *)this + 102),
          v7,
          0,
          *((_DWORD *)this + 103),
          *v6);
      }
      KePulseEvent(*((PRKEVENT *)this + 49), 0, 0);
      if ( *(_QWORD *)this )
      {
        Global = DXGGLOBAL::GetGlobal();
        HOSTVMMONITORMAPPING::TriggerRemoteVsync(
          (KSPIN_LOCK *)Global + 38166,
          *(struct _LUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 16LL) + 412LL),
          *((_DWORD *)this + 65),
          0,
          0);
      }
    }
    if ( !*((_QWORD *)this + 50) )
    {
      goto LABEL_12;
    }
    v10 = *((_DWORD *)this + 102);
    v11 = v10 <= v7;
LABEL_30:
    if ( v11 )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventBltQueueSignalPrivateDwmVSync, v5, v10);
      }
      KeSetEvent(*((PRKEVENT *)this + 50), 0, 0);
    }
    goto LABEL_12;
  }
  v29.QuadPart = 0LL;
  v12 = KeQueryPerformanceCounter(&v29);
  BLTQUEUE::LogVsyncInterval(this, v12, v29, v13);
  v14 = *((_DWORD *)this + 34) == 1;
  *((LARGE_INTEGER *)this + 61) = v12;
  v6 = (_DWORD *)((char *)this + 136);
  if ( !v14 )
  {
    BLTQUEUE::QuantizeVSync(this, 0, (__int64 *)&v29, (__int64 *)this + 61);
    if ( *((_DWORD *)this + 103) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(
          v4,
          &EventDWMVsyncSignal,
          v5,
          *((_DWORD *)this + 102),
          *((_DWORD *)this + 118),
          0,
          *((_DWORD *)this + 103),
          *((_DWORD *)this + 34));
      }
      KePulseEvent(*((PRKEVENT *)this + 49), 0, 0);
      if ( *(_QWORD *)this )
      {
        v15 = DXGGLOBAL::GetGlobal();
        HOSTVMMONITORMAPPING::TriggerRemoteVsync(
          (KSPIN_LOCK *)v15 + 38166,
          *(struct _LUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 16LL) + 412LL),
          *((_DWORD *)this + 65),
          0,
          0);
      }
    }
    if ( *((_QWORD *)this + 50) )
    {
      v10 = *((_DWORD *)this + 102);
      v11 = v10 <= *((_DWORD *)this + 118);
      goto LABEL_30;
    }
  }
LABEL_12:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  if ( *v6 != 2 && (*((_DWORD *)this + 268) & 2) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 48LL))(*((_QWORD *)this + 16));
  }
  v9 = *((_DWORD *)this + 103);
  if ( *(_QWORD *)this )
  {
    *((_DWORD *)this + 103) = *((_DWORD *)this + 756)
                            + DXGADAPTER::NumberOfVSyncWaiter(
                                *(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 16LL),
                                *((_DWORD *)this + 64));
  }
  else
  {
    *((_DWORD *)this + 103) = 0;
  }
  if ( bTracingEnabled )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        v22 = *((_DWORD *)this + 103);
        LODWORD(v21) = v9;
        LODWORD(v20) = *((_DWORD *)this + 64);
        *(_DWORD *)v19 = *((_DWORD *)this + 65);
        McTemplateK0xqqiqqq_EtwWriteTransfer(
          v22,
          v17.QuadPart,
          v18.QuadPart,
          *((_QWORD *)this + 31),
          *(_QWORD *)v19,
          v20,
          PerformanceCounter.QuadPart,
          v21,
          v22,
          *((_DWORD *)this + 104));
      }
    }
  }
}
