/*
 * XREFs of NtDxgkUnpinResources
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UnpinResource@DXGDEVICE@@QEAAJI_NPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkUnpinResources(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rsi
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v5; // rdi
  char v6; // r15
  DXGDEVICE *v7; // r14
  __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  unsigned int i; // esi
  unsigned int *v12; // r12
  __int64 v13; // r12
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGDEVICE *v20; // [rsp+50h] [rbp-128h] BYREF
  int v21; // [rsp+58h] [rbp-120h] BYREF
  __int64 v22; // [rsp+60h] [rbp-118h]
  char v23; // [rsp+68h] [rbp-110h]
  struct DXGDEVICE *v24; // [rsp+70h] [rbp-108h] BYREF
  int v25; // [rsp+78h] [rbp-100h]
  __int128 Destination; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v27; // [rsp+90h] [rbp-E8h]
  _BYTE v28[24]; // [rsp+98h] [rbp-E0h] BYREF
  _BYTE v29[160]; // [rsp+B0h] [rbp-C8h] BYREF

  v3 = (const volatile void *)a1;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2080;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2080);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2080);
  Current = DXGPROCESS::GetCurrent();
  v5 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6591;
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
    goto LABEL_23;
  }
  v6 = (*((_DWORD *)Current + 102) & 4) == 0;
  Destination = 0LL;
  v27 = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x18uLL);
  if ( !*((_QWORD *)&Destination + 1) || !DWORD1(Destination) )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6623;
    goto LABEL_23;
  }
  v24 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v20, Destination, v5, &v24);
  v7 = v24;
  if ( !v24 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 6634;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_28:
    if ( v20 )
    {
LABEL_21:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v20 + 2), v20);
      }
    }
LABEL_23:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v21);
      }
    }
    return v10;
  }
  if ( (*((_BYTE *)v24 + 1917) & 1) == 0 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28, v24);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v29, (__int64)v7, 2, v8, 0);
    v9 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v29, 0LL);
    v10 = v9;
    if ( v9 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= DWORD1(Destination) )
        {
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
          ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v20);
          goto LABEL_23;
        }
        v25 = 0;
        v12 = (unsigned int *)(*((_QWORD *)&Destination + 1) + 4LL * i);
        if ( v12 + 1 < v12 || (unsigned __int64)(v12 + 1) > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        v13 = *v12;
        v25 = v13;
        v14 = DXGDEVICE::UnpinResource(v7, v13, v6, (struct COREDEVICEACCESS *)v29);
        v10 = v14;
        if ( v14 < 0 )
        {
          break;
        }
      }
      WdLogSingleEntry2(3LL, v13, v14);
      WdLogGlobalForLineNumber = 6680;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
      if ( !v20 )
      {
        goto LABEL_23;
      }
      goto LABEL_21;
    }
    WdLogSingleEntry2(3LL, (__int64)v7, v9);
    WdLogGlobalForLineNumber = 6655;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v28);
    goto LABEL_28;
  }
  if ( v20 && _InterlockedExchangeAdd64((volatile signed __int64 *)v20 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v20 + 2), v20);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
  }
  return 0LL;
}
