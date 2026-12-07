/*
 * XREFs of DxgkCheckOcclusion
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCheckOcclusion(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct DXGPROCESS *Current; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  DXGGLOBAL *Global; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+58h] [rbp-50h]
  char v15; // [rsp+60h] [rbp-48h]
  __int64 Destination; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v18; // [rsp+78h] [rbp-30h]
  char v19; // [rsp+80h] [rbp-28h]
  struct tagRECT v20; // [rsp+88h] [rbp-20h] BYREF

  v3 = (const volatile void *)a1;
  v13 = -1;
  v14 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v15 = 1;
    v13 = 2038;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2038);
    }
  }
  else
  {
    v15 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v13, 2038);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    Destination = 0LL;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 8uLL);
    if ( Destination )
    {
      v5 = *((_QWORD *)Current + 11);
      if ( (*(unsigned int (**)(void))(v5 + 224))() )
      {
        v8 = -1071775738;
        v20 = 0LL;
        DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v17, Current);
        if ( v19 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v17, 0LL, 0LL);
          WdLogGlobalForLineNumber = 1957;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v18 + 88) + 32LL))(1LL);
        v19 = 1;
        if ( (*(unsigned int (__fastcall **)(__int64, struct tagRECT *))(v5 + 376))(Destination, &v20) == 1 )
        {
          Global = DXGGLOBAL::GetGlobal();
          v8 = DXGGLOBAL::IsWindowVisible(Global, &v20) == 0 ? 0xC01E0006 : 0;
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 370;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"pfnDxgkEngGetWindowRect failed to get window rect from a window handle",
            370LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v17);
      }
      else
      {
        v8 = -1071775738;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v7, v6) + 24) = -1071775738LL;
        WdLogGlobalForLineNumber = 345;
      }
    }
    else
    {
      v8 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 332;
    }
  }
  else
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 303;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v13);
  if ( v15 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v13);
  }
  return v8;
}
