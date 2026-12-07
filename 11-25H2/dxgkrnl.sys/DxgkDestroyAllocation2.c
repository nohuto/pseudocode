/*
 * XREFs of DxgkDestroyAllocation2
 * Callers:
 *     ?VmBusDestroyAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyAllocation2(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // r13
  char CurrentThreadPreviousMode; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // r14
  struct DXGPROCESS *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v21; // [rsp+50h] [rbp-78h] BYREF
  __int64 v22; // [rsp+58h] [rbp-70h]
  char v23; // [rsp+60h] [rbp-68h]
  _BYTE v24[8]; // [rsp+68h] [rbp-60h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v25; // [rsp+70h] [rbp-58h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-50h] BYREF
  unsigned int v27[2]; // [rsp+88h] [rbp-40h]
  GUID v28; // [rsp+90h] [rbp-38h] BYREF

  v24[0] = 0;
  v28 = 0LL;
  EtwActivityIdControl(3u, &v28);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v28, 52LL, 0LL, (__int64)&v25, (__int64)v24);
  v4 = v25;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2105;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2105);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2105);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v11 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v11 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
      v11 = v10;
    }
  }
  if ( v11 )
  {
    Destination = 0LL;
    *(_QWORD *)v27 = 0LL;
    if ( CurrentThreadPreviousMode == 1 )
    {
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        a1 = (_QWORD *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, a1, 0x18uLL);
      if ( (v27[1] & 0x7FFFFFFC) != 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 10853;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
        if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v21);
        }
        if ( v24[0] )
        {
          DisplayScenarioContextDissociate((__int64)&v25);
        }
        return -1073741811LL;
      }
    }
    else
    {
      Destination = *(_OWORD *)a1;
      *(_QWORD *)v27 = a1[2];
    }
    v15 = DxgkDestroyAllocationHelper(
            v11,
            Destination,
            DWORD1(Destination),
            *((unsigned int **)&Destination + 1),
            v27[0],
            (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)v27[1],
            v4,
            CurrentThreadPreviousMode == 1);
  }
  else
  {
    v15 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10838;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v21);
  }
  if ( v24[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v25);
  }
  return v15;
}
