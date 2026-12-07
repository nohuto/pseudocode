/*
 * XREFs of ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 *     ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DxgkUnreferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall ADAPTER_RENDER::FreeAllocationHandleAndWaitForZeroReferences(
        ADAPTER_RENDER *this,
        struct DXGALLOCATION *a2,
        struct COREDEVICEACCESS *a3)
{
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v7; // rsi
  struct DXGPROCESS *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // si
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax

  CurrentProcess = PsGetCurrentProcess(this, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_3;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v8 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v8 )
    {
      goto LABEL_3;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v8 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v8 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_3:
      v8 = v7;
    }
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v8 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v8 + 248), v9, v10);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v8 + 31, 0);
  }
  *((_QWORD *)v8 + 32) = KeGetCurrentThread();
  HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)v8 + 280), *((_DWORD *)a2 + 4));
  DxgkUnreferenceDxgAllocation((_EX_RUNDOWN_REF *)a2);
  *((_QWORD *)v8 + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v8 + 31, 0);
  KeLeaveCriticalRegion();
  v11 = 0;
  if ( a3 )
  {
    v12 = *((_QWORD *)a3 + 3);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v12 + 184)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v12 + 168)) )
    {
      v11 = 1;
      if ( !*((_BYTE *)a3 + 32) )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a3 + 8, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7802;
      }
      v13 = *((_QWORD *)a3 + 3);
      *((_BYTE *)a3 + 32) = 0;
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v13 + 184) )
      {
        DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v13, *((const char **)a3 + 5));
      }
      *((_QWORD *)a3 + 5) = 0LL;
      if ( *((_BYTE *)a3 + 144) )
      {
        COREACCESS::Release((struct COREDEVICEACCESS *)((char *)a3 + 72));
      }
    }
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a2 + 11);
  if ( v11 )
  {
    if ( *((_BYTE *)a3 + 144) )
    {
      COREACCESS::AcquireShared((struct COREDEVICEACCESS *)((char *)a3 + 72), 0LL);
    }
    if ( *((_BYTE *)a3 + 32) )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)a3 + 8, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7687;
    }
    v14 = *((_QWORD *)a3 + 3);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v14 + 184) )
    {
      if ( !KeReadStateEvent((PRKEVENT)(v14 + 48)) )
      {
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v15, &EventBlockThread, v16, 72);
          }
        }
        KeWaitForSingleObject((PVOID)(*((_QWORD *)a3 + 3) + 48LL), Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(*((DXGADAPTER **)a3 + 3), 0LL);
    }
    *((_QWORD *)a3 + 5) = 0LL;
    *((_BYTE *)a3 + 32) = 1;
  }
}
