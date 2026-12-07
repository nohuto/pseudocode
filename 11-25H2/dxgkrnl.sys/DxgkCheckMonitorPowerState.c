/*
 * XREFs of DxgkCheckMonitorPowerState
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?DmmCheckMonitorPowerState@@YAJPEAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCheckMonitorPowerState(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v5; // rsi
  unsigned int v6; // ebx
  DXGGLOBAL *Global; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  struct DXGSESSIONDATA *SessionData; // r14
  unsigned int CurrentProcessSessionId; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // eax
  struct DXGADAPTER *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  _QWORD *v32; // rax
  DXGADAPTER *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  _QWORD *v36; // rax
  bool v37[8]; // [rsp+20h] [rbp-88h]
  bool v38[8]; // [rsp+20h] [rbp-88h]
  __int64 v39; // [rsp+28h] [rbp-80h]
  __int64 v40; // [rsp+28h] [rbp-80h]
  DXGADAPTER *v41[2]; // [rsp+50h] [rbp-58h] BYREF
  int v42; // [rsp+60h] [rbp-48h] BYREF
  __int64 v43; // [rsp+68h] [rbp-40h]
  char v44; // [rsp+70h] [rbp-38h]
  _BYTE v45[8]; // [rsp+78h] [rbp-30h] BYREF
  struct DXGADAPTER *v46; // [rsp+80h] [rbp-28h]
  char v47; // [rsp+88h] [rbp-20h]
  bool v48; // [rsp+B8h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+C0h] [rbp+18h] BYREF
  struct DXGADAPTER *v50; // [rsp+C8h] [rbp+20h] BYREF

  v3 = (const volatile void *)a1;
  v42 = -1;
  v43 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 2046;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2046);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 2046);
  Current = DXGPROCESS::GetCurrent();
  v5 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6549;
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
    goto LABEL_36;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 416LL))() )
  {
    v6 = -1071775738;
    WdLogSingleEntry1(3LL, -1071775738LL);
    WdLogGlobalForLineNumber = 6557;
    goto LABEL_19;
  }
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v9, v8, v10, v11, *(_QWORD *)v37, v39);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 6567;
    v18 = PsGetCurrentProcessSessionId(v15, v14, v16, v17, *(_QWORD *)v38, v40);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCheckMonitorPowerState is not called from a valid session (session ID = 0x%I64x), returning 0x%I64x",
      v18,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_36:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v44 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v42);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 8uLL);
  v50 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v41, Destination, (struct _KTHREAD **)v5, &v50, 1);
  v19 = v50;
  if ( !v50 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6595;
LABEL_35:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v41);
    goto LABEL_36;
  }
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v5 + 11) + 224LL))() )
  {
    v6 = -1071775738;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v21, v20) + 24) = -1071775738LL;
    WdLogGlobalForLineNumber = 6608;
LABEL_18:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v41);
LABEL_19:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v42);
    }
    return v6;
  }
  v25 = DxgkAcquireSessionModeChangeLock(0);
  v48 = v25 >= 0;
  if ( v25 < 0 )
  {
    v26 = v25;
    WdLogSingleEntry1(2LL, v25);
    WdLogGlobalForLineNumber = 6628;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v26,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_34;
  }
  v46 = v19;
  v47 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v45);
  if ( *((_DWORD *)v19 + 50) == 1 )
  {
    v29 = *((_QWORD *)v50 + 396);
    if ( !v29 )
    {
      v6 = -1073741637;
      WdLogSingleEntry2(3LL, (__int64)v50, -1073741637LL);
      WdLogGlobalForLineNumber = 6645;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v45);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v48);
      goto LABEL_18;
    }
    if ( HIDWORD(Destination) < *(_DWORD *)(v29 + 96) )
    {
      if ( *((int *)SessionData + 4632) > 0 )
      {
        v33 = v50;
        if ( ADAPTER_DISPLAY::IsPartOfDesktop(*((ADAPTER_DISPLAY **)v50 + 396), HIDWORD(Destination)) )
        {
          v6 = DmmCheckMonitorPowerState(v33, HIDWORD(Destination));
        }
        else
        {
          v36 = (_QWORD *)WdLogNewEntry5_WdTrace(v35, v34);
          v36[3] = -1071775739LL;
          v36[4] = v33;
          v36[5] = HIDWORD(Destination);
          WdLogGlobalForLineNumber = 6670;
          v6 = -1071775739;
        }
      }
      else
      {
        v32 = (_QWORD *)WdLogNewEntry5_WdTrace(HIDWORD(Destination), v50);
        v6 = -1071775738;
        v32[3] = -1071775738LL;
        v32[4] = v50;
        v32[5] = HIDWORD(Destination);
        WdLogGlobalForLineNumber = 6662;
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v45);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v48);
      if ( v41[0] )
      {
        DXGADAPTER::ReleaseReference(v41[0]);
      }
      goto LABEL_19;
    }
    WdLogSingleEntry2(3LL, HIDWORD(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 6654;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v45);
LABEL_34:
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v48);
    goto LABEL_35;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v45);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v48);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v41);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v42);
  }
  return 3221226166LL;
}
