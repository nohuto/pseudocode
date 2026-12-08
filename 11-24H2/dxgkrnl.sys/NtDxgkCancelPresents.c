/*
 * XREFs of NtDxgkCancelPresents
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkCancelPresents(__int128 *a1)
{
  __int64 v2; // rcx
  struct _KTHREAD **Current; // rsi
  __int64 v4; // rbx
  __int64 v5; // r9
  struct DXGDEVICE *v6; // rsi
  int v7; // eax
  __int64 v8; // rdi
  unsigned int v9; // ebx
  const wchar_t *v11; // r9
  const wchar_t *v12; // r9
  struct DXGDEVICE *v13; // [rsp+50h] [rbp-128h] BYREF
  struct DXGDEVICE *v14; // [rsp+58h] [rbp-120h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-118h] BYREF
  __int128 v16; // [rsp+70h] [rbp-108h]
  __int128 v17; // [rsp+80h] [rbp-F8h]
  _BYTE v18[16]; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE v19[8]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-D0h]
  char v21; // [rsp+B0h] [rbp-C8h]
  _BYTE v22[160]; // [rsp+C0h] [rbp-B8h] BYREF

  v14 = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 959;
    v12 = L"Invalid DXGPROCESS. Returning 0x%I64x";
LABEL_32:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return v9;
  }
  Destination = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(v2) == 1 )
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (__int128 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, a1, 0x30uLL);
  }
  else
  {
    Destination = *a1;
    v16 = a1[1];
    v17 = a1[2];
  }
  if ( (_DWORD)Destination != 48 )
  {
    v9 = -1073741811;
    WdLogSingleEntry3(2LL, (unsigned int)Destination, 48LL, -1073741811LL);
    WdLogGlobalForLineNumber = 989;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid cbSize:0x%I64x specified. Expected cbsize:0x%I64x. Returning:0x%I64x",
      (unsigned int)Destination,
      48LL,
      -1073741811LL,
      0LL,
      0LL);
    return v9;
  }
  if ( !*((_QWORD *)&v16 + 1) )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 995;
    v12 = L"Invalid CompSurfaceLuid for Cancel Presents, returning 0x%I64x";
    goto LABEL_32;
  }
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v13, DWORD1(Destination), Current, &v14);
  if ( !v14 )
  {
    v9 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 1003;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      DWORD1(Destination),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v13 )
    {
LABEL_15:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v13 + 2), v13);
      }
    }
    return v9;
  }
  v4 = *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL);
  if ( (*(_DWORD *)(v4 + 3024) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL));
    WdLogGlobalForLineNumber = 1010;
    v11 = L"Presentation is not supported on MCDM DXGADAPTER: 0x%I64x";
LABEL_19:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v4, 0LL, 0LL, 0LL, 0LL);
    if ( v13 && _InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v13 + 2), v13);
    }
    return (unsigned int)-1073741811;
  }
  if ( *(_BYTE *)(v4 + 209) )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v14 + 2) + 16LL));
    WdLogGlobalForLineNumber = 1016;
    v11 = L"NtDxgkCancelPresents is not currently supported on para-v adapter: 0x%I64x";
    goto LABEL_19;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18, v14);
  v20 = v4;
  v21 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
  if ( *(_DWORD *)(v4 + 200) == 1 )
  {
    v6 = v14;
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v22, (__int64)v14, 2, v5, 0);
    v7 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v22, 0LL);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 3176) + 736LL) + 8LL)
                                                                                             + 1088LL))(
             *((_QWORD *)v6 + 100),
             *((_QWORD *)&v16 + 1),
             v17,
             v16,
             HIDWORD(Destination),
             DWORD2(Destination),
             *((_QWORD *)&v17 + 1));
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v22);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
      if ( v13 )
      {
        goto LABEL_15;
      }
      return v9;
    }
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 1036;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v22);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v13);
  }
  else
  {
    LODWORD(v8) = -1073741823;
    WdLogSingleEntry2(2LL, v4, -1073741823LL);
    WdLogGlobalForLineNumber = 1027;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v4,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
    if ( v13 && _InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v13 + 2), v13);
    }
  }
  return (unsigned int)v8;
}
