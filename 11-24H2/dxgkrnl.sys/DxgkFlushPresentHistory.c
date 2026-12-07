/*
 * XREFs of DxgkFlushPresentHistory
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkFlushPresentHistory(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  struct _KTHREAD **Current; // rax
  struct DXGADAPTER *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  char v19; // [rsp+60h] [rbp-A0h]
  struct DXGADAPTER *v20; // [rsp+68h] [rbp-98h] BYREF
  DXGADAPTER *v21[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v22[144]; // [rsp+80h] [rbp-80h] BYREF

  v17 = -1;
  v3 = (unsigned int)a1;
  v18 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2189;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2189);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2189);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6860;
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
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v17);
      }
    }
    return 3221225485LL;
  }
  v20 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v21, v3, Current, &v20, 1);
  v5 = v20;
  if ( !v20 )
  {
    WdLogSingleEntry2(3LL, v3, -1073741811LL);
    WdLogGlobalForLineNumber = 6871;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v21);
    goto LABEL_9;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v22, v20, 0LL);
  v10 = COREADAPTERACCESS::AcquireExclusive((__int64)v22, 2, v9);
  v11 = v10;
  if ( v10 == -1073741130 )
  {
    goto LABEL_23;
  }
  if ( v10 < 0 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v21);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v17);
    }
    return v11;
  }
  v14 = *((_QWORD *)v5 + 397);
  if ( v14 )
  {
    if ( !*((_BYTE *)v5 + 209) )
    {
      ADAPTER_RENDER::FlushScheduler(v14, 1, 0xFFFFFFFFLL, 0);
    }
LABEL_23:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
    if ( v21[0] )
    {
      DXGADAPTER::ReleaseReference(v21[0]);
    }
    goto LABEL_25;
  }
  WdLogSingleEntry2(3LL, v3, -1073741637LL);
  WdLogGlobalForLineNumber = 6895;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v21);
LABEL_25:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v17);
  }
  return 0LL;
}
