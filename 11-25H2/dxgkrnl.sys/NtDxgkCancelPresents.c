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
  struct _KTHREAD **Current; // rsi
  __int64 v3; // rbx
  __int64 v4; // r9
  struct DXGDEVICE *v5; // rsi
  int v6; // eax
  __int64 v7; // rdi
  unsigned int v8; // ebx
  const wchar_t *v10; // r9
  const wchar_t *v11; // r9
  struct DXGDEVICE *v12; // [rsp+50h] [rbp-128h] BYREF
  struct DXGDEVICE *v13; // [rsp+58h] [rbp-120h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-118h] BYREF
  __int128 v15; // [rsp+70h] [rbp-108h]
  __int128 v16; // [rsp+80h] [rbp-F8h]
  _BYTE v17[16]; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE v18[8]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-D0h]
  char v20; // [rsp+B0h] [rbp-C8h]
  _BYTE v21[160]; // [rsp+C0h] [rbp-B8h] BYREF

  v13 = 0LL;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 959;
    v11 = L"Invalid DXGPROCESS. Returning 0x%I64x";
LABEL_32:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    return v8;
  }
  Destination = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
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
    v15 = a1[1];
    v16 = a1[2];
  }
  if ( (_DWORD)Destination != 48 )
  {
    v8 = -1073741811;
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
    return v8;
  }
  if ( !*((_QWORD *)&v15 + 1) )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 995;
    v11 = L"Invalid CompSurfaceLuid for Cancel Presents, returning 0x%I64x";
    goto LABEL_32;
  }
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v12, DWORD1(Destination), Current, &v13);
  if ( !v13 )
  {
    v8 = -1073741811;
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
    if ( v12 )
    {
LABEL_15:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v12 + 2), v12);
      }
    }
    return v8;
  }
  v3 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL);
  if ( (*(_DWORD *)(v3 + 3024) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL));
    WdLogGlobalForLineNumber = 1010;
    v10 = L"Presentation is not supported on MCDM DXGADAPTER: 0x%I64x";
LABEL_19:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v3, 0LL, 0LL, 0LL, 0LL);
    if ( v12 && _InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v12 + 2), v12);
    }
    return (unsigned int)-1073741811;
  }
  if ( *(_BYTE *)(v3 + 209) )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL));
    WdLogGlobalForLineNumber = 1016;
    v10 = L"NtDxgkCancelPresents is not currently supported on para-v adapter: 0x%I64x";
    goto LABEL_19;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17, v13);
  v19 = v3;
  v20 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v18);
  if ( *(_DWORD *)(v3 + 200) == 1 )
  {
    v5 = v13;
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v21, (__int64)v13, 2, v4, 0);
    v6 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v21, 0LL);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 3176) + 736LL) + 8LL)
                                                                                             + 1088LL))(
             *((_QWORD *)v5 + 100),
             *((_QWORD *)&v15 + 1),
             v16,
             v15,
             HIDWORD(Destination),
             DWORD2(Destination),
             *((_QWORD *)&v16 + 1));
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v18);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17);
      if ( v12 )
      {
        goto LABEL_15;
      }
      return v8;
    }
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 1036;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v21);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v18);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v12);
  }
  else
  {
    LODWORD(v7) = -1073741823;
    WdLogSingleEntry2(2LL, v3, -1073741823LL);
    WdLogGlobalForLineNumber = 1027;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v3,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v18);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v17);
    if ( v12 && _InterlockedExchangeAdd64((volatile signed __int64 *)v12 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v12 + 2), v12);
    }
  }
  return (unsigned int)v7;
}
