/*
 * XREFs of DxgkUpdateOverlay
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREOVERLAYACCESS@@QEAA@QEAVDXGOVERLAY@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGOVERLAYMUTEX@@QEAA@PEAVADAPTER_RENDER@@@Z
 *     ??1COREOVERLAYACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREOVERLAYACCESS@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?UpdateOverlay@DXGOVERLAY@@QEAAJPEAU_D3DKMT_UPDATEOVERLAY@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkUpdateOverlay(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rdi
  struct DXGPROCESS *Current; // rbx
  unsigned int updated; // ebx
  struct ADAPTER_RENDER **v6; // rdi
  D3DKMT_HANDLE hOverlay; // r9d
  D3DKMT_HANDLE v8; // eax
  __int64 v9; // rbx
  int v10; // edx
  struct DXGOVERLAY *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+50h] [rbp-108h] BYREF
  __int64 v19; // [rsp+58h] [rbp-100h]
  char v20; // [rsp+60h] [rbp-F8h]
  _BYTE v21[8]; // [rsp+68h] [rbp-F0h] BYREF
  DXGDEVICE *v22; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v23[16]; // [rsp+78h] [rbp-E0h] BYREF
  _BYTE v24[16]; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE v25[24]; // [rsp+98h] [rbp-C0h] BYREF
  struct _D3DKMT_UPDATEOVERLAY Destination; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE v27[80]; // [rsp+F0h] [rbp-68h] BYREF

  v3 = (const volatile void *)a1;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2023;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2023);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2023);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    updated = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 699;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v18);
      }
    }
    return updated;
  }
  memset(&Destination, 0, sizeof(Destination));
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x40uLL);
  v22 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v21, Destination.hDevice, (struct _KTHREAD **)Current, &v22);
  v6 = (struct ADAPTER_RENDER **)v22;
  if ( !v22 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 724;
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
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v21);
    goto LABEL_26;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23, v22);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v25, (struct _KTHREAD **)Current);
  hOverlay = Destination.hOverlay;
  v8 = (Destination.hOverlay >> 6) & 0xFFFFFF;
  if ( v8 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_17;
  }
  v9 = *((_QWORD *)Current + 35);
  if ( ((Destination.hOverlay >> 25) & 0x60) != (*(_BYTE *)(v9 + 16LL * v8 + 8) & 0x60) )
  {
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(v9 + 16LL * v8 + 8) & 0x2000) != 0 )
  {
    goto LABEL_17;
  }
  v10 = *(_DWORD *)(v9 + 16LL * v8 + 8) & 0x1F;
  if ( !v10 )
  {
    goto LABEL_17;
  }
  if ( v10 != 6 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    hOverlay = Destination.hOverlay;
LABEL_17:
    v11 = 0LL;
    goto LABEL_18;
  }
  v11 = *(struct DXGOVERLAY **)(v9 + 16LL * v8);
LABEL_18:
  if ( !v11 )
  {
    updated = -1073741811;
    WdLogSingleEntry2(3LL, hOverlay, -1073741811LL);
    WdLogGlobalForLineNumber = 748;
LABEL_23:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v25);
LABEL_24:
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
    goto LABEL_25;
  }
  if ( v6 != *((struct ADAPTER_RENDER ***)v11 + 2) )
  {
    updated = -1073741811;
    WdLogSingleEntry3(3LL, hOverlay, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 758;
    goto LABEL_23;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v25);
  COREOVERLAYACCESS::COREOVERLAYACCESS((COREOVERLAYACCESS *)v27, v11);
  v15 = COREOVERLAYACCESS::AcquireShared((COREOVERLAYACCESS *)v27);
  if ( v15 >= 0 )
  {
    if ( !DXGDEVICE::IsSupportOverlay((DXGDEVICE *)v6) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 773;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDevice->IsSupportOverlay()", 773LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGOVERLAYMUTEX::DXGOVERLAYMUTEX((DXGOVERLAYMUTEX *)v24, v6[2]);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
    updated = DXGOVERLAY::UpdateOverlay((_EX_RUNDOWN_REF *)v11, &Destination);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v24);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
    COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v27);
    goto LABEL_24;
  }
  COREOVERLAYACCESS::~COREOVERLAYACCESS((COREOVERLAYACCESS *)v27);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v21);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v18);
  }
  return (unsigned int)v15;
}
