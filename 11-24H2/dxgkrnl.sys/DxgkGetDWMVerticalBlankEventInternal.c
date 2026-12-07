/*
 * XREFs of ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 * Callers:
 *     DxgkGetDWMVerticalBlankEvent
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVBlankEvent@ADAPTER_DISPLAY@@QEAAJIPEAPEAU_KEVENT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetDWMVerticalBlankEventInternal(__int64 a1, unsigned int a2, __int64 a3, struct _KEVENT **a4)
{
  __int64 v4; // r13
  __int64 v5; // r12
  __int64 v6; // rsi
  struct DXGDEVICE *v7; // rdi
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // zf
  __int64 v13; // rcx
  __int64 v14; // r8
  struct DXGADAPTER *v16; // r14
  int PairingAdapters; // eax
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // r8
  struct DXGADAPTER *v21; // r15
  ADAPTER_DISPLAY **v22; // rbx
  int v23; // r14d
  __int64 v24; // rcx
  __int64 v25; // r8
  bool v26; // zf
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  char v31; // [rsp+60h] [rbp-A0h]
  struct DXGDEVICE *v32; // [rsp+68h] [rbp-98h] BYREF
  DXGADAPTER *v33[2]; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *v34; // [rsp+80h] [rbp-80h] BYREF
  struct DXGDEVICE *v35; // [rsp+88h] [rbp-78h] BYREF
  struct DXGADAPTER *v36; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[8]; // [rsp+98h] [rbp-68h] BYREF
  struct DXGADAPTER *v38; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v39; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v40; // [rsp+B0h] [rbp-50h] BYREF
  struct _KEVENT **v41; // [rsp+B8h] [rbp-48h]
  _BYTE v42[144]; // [rsp+C0h] [rbp-40h] BYREF

  v29 = -1;
  v41 = a4;
  v4 = (unsigned int)a3;
  v5 = a2;
  v6 = (unsigned int)a1;
  v30 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2192;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2192);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2192);
  v34 = 0LL;
  v7 = 0LL;
  v35 = 0LL;
  Current = DXGPROCESS::GetCurrent();
  v9 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7027;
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
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    v12 = v31 == 0;
LABEL_35:
    if ( !v12 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v29);
    }
    return 3221225485LL;
  }
  if ( (*((_DWORD *)Current + 102) & 4) == 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry1(3LL, -1073741790LL);
    WdLogGlobalForLineNumber = 7035;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v29);
    }
    return 3221225506LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v33, v6, (struct _KTHREAD **)Current, &v34, 1);
  v16 = v34;
  if ( !v34 )
  {
    WdLogSingleEntry2(3LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 7045;
LABEL_16:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    goto LABEL_7;
  }
  if ( (_DWORD)v5 )
  {
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v37, v5, v9, &v35);
    if ( !v35 )
    {
      WdLogSingleEntry2(3LL, (__int64)v16, v5);
      WdLogGlobalForLineNumber = 7060;
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v37);
      goto LABEL_16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v35 + 8);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v37);
    v16 = v34;
    v7 = v35;
  }
  v32 = v7;
  v38 = 0LL;
  v36 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v16, v4, &v38, &v40, &v36, &v39, 0);
  v18 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)v16, v4, PairingAdapters);
    WdLogGlobalForLineNumber = 7086;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      (__int64)v16,
      v4,
      v18,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v29);
    }
    return (unsigned int)v18;
  }
  v21 = v38;
  v22 = (ADAPTER_DISPLAY **)v36;
  if ( !v38 || !v36 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7092;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
      7092LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)v4 >= *((_DWORD *)v22[396] + 24) )
  {
    WdLogSingleEntry2(2LL, v4, -1073741811LL);
    WdLogGlobalForLineNumber = 7098;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v4,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    v12 = v31 == 0;
    goto LABEL_35;
  }
  if ( v7 && (v21 != *(struct DXGADAPTER **)(*((_QWORD *)v7 + 2) + 16LL) || v22 != *((ADAPTER_DISPLAY ***)v7 + 237)) )
  {
    WdLogSingleEntry2(3LL, (__int64)v16, v5);
    WdLogGlobalForLineNumber = 7109;
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    v12 = v31 == 0;
    goto LABEL_35;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v42, v21, (struct DXGADAPTER *const)v22);
  DXGADAPTER::ReleaseReference(v21);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v22);
  v23 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v42, 0LL);
  if ( v23 < 0 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    v26 = v31 == 0;
    goto LABEL_53;
  }
  if ( !*((_QWORD *)v21 + 397) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7127;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      7127LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !v22[396] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7128;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      7128LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !(_DWORD)v5 )
  {
LABEL_52:
    ADAPTER_DISPLAY::GetVBlankEvent(v22[396], v4, v41);
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v42);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    v26 = v31 == 0;
LABEL_53:
    if ( !v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v29);
    }
    return (unsigned int)v23;
  }
  if ( *((_DWORD *)v7 + 152) == 1 )
  {
    v22 = (ADAPTER_DISPLAY **)v36;
    goto LABEL_52;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v42);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
  }
  return 3221226166LL;
}
