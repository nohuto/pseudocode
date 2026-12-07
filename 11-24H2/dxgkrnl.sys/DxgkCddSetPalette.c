/*
 * XREFs of ?DxgkCddSetPalette@@YAJQEAXPEBU_DXGKARG_SETPALETTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DdiSetPalette@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPALETTE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddSetPalette(struct DXGADAPTER *a1, const struct _DXGKARG_SETPALETTE *a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  __int64 v7; // r12
  int PairingAdapters; // eax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 *v13; // rbx
  ADAPTER_DISPLAY **v14; // rdi
  int v15; // eax
  __int64 v16; // r14
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // [rsp+30h] [rbp-D0h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h]
  char v23; // [rsp+60h] [rbp-A0h]
  struct DXGADAPTER *v24; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v25; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v27; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v28[144]; // [rsp+90h] [rbp-70h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 3010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3010);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 3010);
  Current = DXGPROCESS::GetCurrent();
  VidPnSourceId = a2->VidPnSourceId;
  v7 = (__int64)Current;
  v25 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(a1, VidPnSourceId, &v25, &v27, &v24, &v26, 0);
  v9 = PairingAdapters;
  if ( PairingAdapters >= 0 )
  {
    v13 = (__int64 *)v25;
    v14 = (ADAPTER_DISPLAY **)v24;
    if ( !v25 || !v24 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2392;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
        2392LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS(
      (COREADAPTERACCESS *)v28,
      (struct DXGADAPTER *const)v13,
      (struct DXGADAPTER *const)v14);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v13);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
    v15 = COREADAPTERACCESS::AcquireExclusive((__int64)v28, 2, 0);
    LODWORD(v16) = v15;
    if ( v15 >= 0 )
    {
      if ( !v13[397] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2409;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pRenderAdapter->IsRenderAdapter()",
          2409LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !v14[396] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2410;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          2410LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      ADAPTER_RENDER::FlushScheduler(v13[397], 6, 0xFFFFFFFFLL, 0);
      v16 = (int)ADAPTER_DISPLAY::DdiSetPalette(v14[396], a2, v17);
      ADAPTER_RENDER::FlushScheduler(v13[397], 7, 0xFFFFFFFFLL, 0);
      if ( (int)v16 < 0 )
      {
        WdLogSingleEntry4(2LL, v16, (__int64)v14, a2->VidPnSourceId, v7);
        v20 = a2->VidPnSourceId;
        WdLogGlobalForLineNumber = 2424;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x DdiSetPalette() failed 0x%I64x 0x%I64x 0x%I64x",
          v16,
          (__int64)v14,
          v20,
          v7,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry4(4LL, v15, (__int64)v13, (__int64)v14, v7);
      WdLogGlobalForLineNumber = 2405;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
    }
    return (unsigned int)v16;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a1, PairingAdapters);
    WdLogGlobalForLineNumber = 2386;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x in DxgkCddSetPalette (ntStatus = 0x%I64x).",
      (__int64)a1,
      v9,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v21);
      }
    }
    return (unsigned int)v9;
  }
}
