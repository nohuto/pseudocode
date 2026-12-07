/*
 * XREFs of DxgkGetOverlayState
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREOVERLAYACCESS@@QEAA@QEAVDXGOVERLAY@@@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREOVERLAYACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREOVERLAYACCESS@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetOverlayState@DXGOVERLAY@@QEAAJPEAU_D3DKMT_GETOVERLAYSTATE@@@Z
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetOverlayState(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rbx
  int OverlayState; // ebx
  const volatile void *v6; // rdx
  struct ADAPTER_RENDER **v7; // rdi
  __int64 hOverlay; // rdx
  D3DKMT_HANDLE v9; // eax
  __int64 v10; // rbx
  unsigned int v11; // ecx
  int v12; // ecx
  struct DXGOVERLAY *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r8
  volatile void *v20; // rcx
  int v21; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-E0h]
  char v23; // [rsp+60h] [rbp-D8h]
  _BYTE v24[8]; // [rsp+68h] [rbp-D0h] BYREF
  DXGDEVICE *v25; // [rsp+70h] [rbp-C8h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE v27[16]; // [rsp+88h] [rbp-B0h] BYREF
  _BYTE v28[24]; // [rsp+98h] [rbp-A0h] BYREF
  struct _D3DKMT_GETOVERLAYSTATE Destination; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v30[80]; // [rsp+C0h] [rbp-78h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2057;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2057);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2057);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    OverlayState = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1018;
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
LABEL_26:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
      }
    }
    return (unsigned int)OverlayState;
  }
  *(_QWORD *)&Destination.hDevice = 0LL;
  *(_DWORD *)&Destination.OverlayEnabled = 0;
  v6 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v6 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v6, 0xCuLL);
  v25 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v24, Destination.hDevice, (struct _KTHREAD **)Current, &v25);
  v7 = (struct ADAPTER_RENDER **)v25;
  if ( !v25 )
  {
    OverlayState = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 1043;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_25:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
    goto LABEL_26;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v26, v25);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v28, (struct _KTHREAD **)Current);
  hOverlay = Destination.hOverlay;
  v9 = (Destination.hOverlay >> 6) & 0xFFFFFF;
  if ( v9 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_17;
  }
  v10 = *((_QWORD *)Current + 35);
  v11 = *(_DWORD *)(v10 + 16LL * v9 + 8);
  if ( Destination.hOverlay >> 30 != ((v11 >> 5) & 3) )
  {
    goto LABEL_17;
  }
  if ( (v11 & 0x2000) != 0 )
  {
    goto LABEL_17;
  }
  v12 = v11 & 0x1F;
  if ( !v12 )
  {
    goto LABEL_17;
  }
  if ( v12 != 6 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    hOverlay = Destination.hOverlay;
LABEL_17:
    v13 = 0LL;
    goto LABEL_18;
  }
  v13 = *(struct DXGOVERLAY **)(v10 + 16LL * v9);
LABEL_18:
  if ( !v13 )
  {
    OverlayState = -1073741811;
    WdLogSingleEntry2(3LL, hOverlay, -1073741811LL);
    WdLogGlobalForLineNumber = 1067;
LABEL_23:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v28);
LABEL_24:
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v26);
    goto LABEL_25;
  }
  if ( v7 != *((struct ADAPTER_RENDER ***)v13 + 2) )
  {
    OverlayState = -1073741811;
    WdLogSingleEntry3(3LL, hOverlay, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 1077;
    goto LABEL_23;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v28);
  COREOVERLAYACCESS::COREOVERLAYACCESS((COREOVERLAYACCESS *)v30, v13);
  v17 = COREOVERLAYACCESS::AcquireShared((COREOVERLAYACCESS *)v30);
  if ( v17 >= 0 )
  {
    if ( !DXGDEVICE::IsSupportOverlay((DXGDEVICE *)v7) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1092;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDevice->IsSupportOverlay()",
        1092LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v27, v7[2]);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
    OverlayState = DXGOVERLAY::GetOverlayState(v13, &Destination);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v27);
    if ( OverlayState >= 0 )
    {
      v20 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v20 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v20, &Destination.OverlayEnabled, 1uLL);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
    COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v30);
    goto LABEL_24;
  }
  COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v30);
  DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v26);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
  }
  return (unsigned int)v17;
}
