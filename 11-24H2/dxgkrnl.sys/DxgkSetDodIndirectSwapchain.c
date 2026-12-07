/*
 * XREFs of DxgkSetDodIndirectSwapchain
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DodSetIndirectSwapchain@ADAPTER_DISPLAY@@QEAAJIPEAX@Z
 *     ?DodTerminateIndirectOutput@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetDodIndirectSwapchain(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rsi
  struct _KTHREAD **Current; // rdi
  struct DXGADAPTER *v5; // rdi
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  ADAPTER_DISPLAY *v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+50h] [rbp-108h] BYREF
  __int64 v20; // [rsp+58h] [rbp-100h]
  char v21; // [rsp+60h] [rbp-F8h]
  _BYTE v22[8]; // [rsp+68h] [rbp-F0h] BYREF
  struct DXGDEVICE *v23; // [rsp+70h] [rbp-E8h] BYREF
  DXGADAPTER *v24[2]; // [rsp+78h] [rbp-E0h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-D0h] BYREF
  void *v26[2]; // [rsp+98h] [rbp-C0h]
  struct DXGADAPTER *v27; // [rsp+A8h] [rbp-B0h] BYREF
  _BYTE v28[144]; // [rsp+B0h] [rbp-A8h] BYREF

  v3 = (const volatile void *)a1;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2114;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2114);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2114);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10128;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 10128LL, 0LL, 0LL, 0LL, 0LL);
LABEL_35:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v19);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  *(_OWORD *)v26 = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x20uLL);
  v23 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v22, DWORD1(Destination), Current, &v23);
  if ( !v23 )
  {
    WdLogSingleEntry1(3LL, DWORD1(Destination));
    WdLogGlobalForLineNumber = 10151;
LABEL_34:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
    goto LABEL_35;
  }
  v27 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v24, Destination, Current, &v27, 1);
  v5 = v27;
  if ( !v27 )
  {
    WdLogSingleEntry1(3LL, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 10162;
LABEL_33:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v24);
    goto LABEL_34;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, v27, 0LL);
  v6 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL);
  if ( v6 >= 0 )
  {
    if ( *((_QWORD *)v5 + 397) || (*((_DWORD *)v5 + 111) & 0x100) == 0 )
    {
      WdLogSingleEntry1(3LL, (unsigned int)Destination);
      WdLogGlobalForLineNumber = 10181;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
      goto LABEL_33;
    }
    if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*((ADAPTER_DISPLAY **)v5 + 396), v23, DWORD2(Destination)) )
    {
      v12 = (ADAPTER_DISPLAY *)*((_QWORD *)v5 + 396);
      if ( LODWORD(v26[1]) )
      {
        v13 = ADAPTER_DISPLAY::DodTerminateIndirectOutput(v12, DWORD2(Destination));
      }
      else
      {
        v13 = ADAPTER_DISPLAY::DodSetIndirectSwapchain(v12, DWORD2(Destination), v26[0]);
      }
      v14 = v13;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v24);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
      if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
      }
      return v14;
    }
    else
    {
      WdLogSingleEntry3(3LL, (__int64)v23, (__int64)v5, DWORD2(Destination));
      WdLogGlobalForLineNumber = 10187;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v24);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
      if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v19);
      }
      return 3221225506LL;
    }
  }
  else
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v24);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v22);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v19);
    }
    return (unsigned int)v6;
  }
}
