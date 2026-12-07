/*
 * XREFs of DxgkQueryVidPnExclusiveOwnership
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AdjustRequiredPermission@DXGPROCESSMUTEXBYHANDLE@@QEAAXK@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkQueryVidPnExclusiveOwnership(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // r14
  const volatile void *v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // r13
  struct DXGGLOBAL *Global; // rax
  int v9; // eax
  volatile void *v10; // rcx
  volatile void *v11; // rcx
  volatile void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-F0h]
  char v20; // [rsp+60h] [rbp-E8h]
  struct DXGPROCESS *Process; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-D8h]
  int v23; // [rsp+78h] [rbp-D0h] BYREF
  __int64 Source; // [rsp+7Ch] [rbp-CCh] BYREF
  int v25; // [rsp+84h] [rbp-C4h] BYREF
  _BYTE v26[8]; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+90h] [rbp-B8h]
  char v28; // [rsp+98h] [rbp-B0h]
  _OWORD Destination[2]; // [rsp+A0h] [rbp-A8h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v31[80]; // [rsp+D0h] [rbp-78h] BYREF

  v18 = -1;
  v19 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2126;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2126);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2126);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    memset(Destination, 0, sizeof(Destination));
    v5 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v5 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v5, 0x20uLL);
    v22 = 0LL;
    Source = 0LL;
    v25 = 0;
    v23 = -1;
    DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v31, *(void **)&Destination[0], 4096);
    LODWORD(v6) = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v31, 1);
    if ( (_DWORD)v6 == -1073741790 )
    {
      DXGPROCESSMUTEXBYHANDLE::AdjustRequiredPermission((DXGPROCESSMUTEXBYHANDLE *)v31);
      LODWORD(v6) = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v31, 1);
    }
    if ( (int)v6 < 0 )
    {
      WdLogSingleEntry1(2LL, *(__int64 *)&Destination[0]);
      WdLogGlobalForLineNumber = 11063;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find DxgProcess for process handle 0x%I64x",
        *(__int64 *)&Destination[0],
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v31);
      v7 = *((_QWORD *)Current + 11);
      DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v26, Current);
      if ( v28 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v26, 0LL, 0LL);
        WdLogGlobalForLineNumber = 1949;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v27 + 88) + 32LL))(1LL);
      v28 = 1;
      v30 = 0LL;
      if ( (*(unsigned int (__fastcall **)(_QWORD, __int128 *))(v7 + 376))(*((_QWORD *)&Destination[0] + 1), &v30) )
      {
        LODWORD(v22) = (DWORD2(v30) + (int)v30) / 2;
        HIDWORD(v22) = (DWORD1(v30) + HIDWORD(v30)) / 2;
        Global = DXGGLOBAL::GetGlobal();
        v9 = DXGGLOBAL::IterateAdaptersWithCallback(
               (__int64)Global,
               (__int64 (__fastcall *)(_QWORD *, void *))QueryVidPnExclusiveOwnershipCallBack,
               &Process,
               4);
        v6 = v9;
        if ( v9 < 0 )
        {
          if ( (*((_DWORD *)DXGGLOBAL::GetGlobal() + 412) & 2) != 0 )
          {
            WdLogSingleEntry5(0LL, 275LL, 33LL, v6, 0LL, 0LL);
            WdLogGlobalForLineNumber = 11109;
          }
        }
        else
        {
          v10 = (volatile void *)(a1 + 20);
          if ( a1 + 20 >= MmUserProbeAddress )
          {
            v10 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v10, &Source, 8uLL);
          v11 = (volatile void *)(a1 + 16);
          if ( a1 + 16 >= MmUserProbeAddress )
          {
            v11 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v11, &v23, 4uLL);
          v12 = (volatile void *)(a1 + 28);
          if ( a1 + 28 >= MmUserProbeAddress )
          {
            v12 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v12, &v25, 4uLL);
        }
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 11077;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"pfnDxgkEngGetWindowRect failed to get window rect from a window handle",
          11077LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v26);
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v31);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v18);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11033;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 11033LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v18);
    }
    return 3221225485LL;
  }
}
