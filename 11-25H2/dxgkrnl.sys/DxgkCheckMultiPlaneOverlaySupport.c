/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CheckMultiPlaneOverlaySupport@DXGDEVICE@@QEAAJIPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE@@_NPEAH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD **v5; // r15
  unsigned int v6; // esi
  bool v7; // si
  const volatile void *v8; // rdx
  unsigned __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // r13d
  __int64 v12; // rcx
  __int64 v13; // r8
  SIZE_T v15; // rax
  struct DXGDEVICE *v16; // r14
  __int64 v17; // rax
  size_t v18; // r8
  const void *v19; // rdx
  ULONG64 v20; // rcx
  ADAPTER_RENDER **v21; // r15
  __int64 v22; // r9
  int v23; // eax
  unsigned int v24; // r12d
  __int64 v25; // rcx
  __int64 v26; // r8
  volatile void *v27; // rcx
  __int64 CurrentProcess; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // [rsp+30h] [rbp-158h]
  int v32; // [rsp+50h] [rbp-138h] BYREF
  __int64 v33; // [rsp+58h] [rbp-130h]
  char v34; // [rsp+60h] [rbp-128h]
  int Source; // [rsp+68h] [rbp-120h] BYREF
  size_t Size; // [rsp+70h] [rbp-118h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-110h] BYREF
  __int64 v38; // [rsp+88h] [rbp-100h]
  unsigned int v39; // [rsp+90h] [rbp-F8h]
  struct DXGDEVICE *v40[2]; // [rsp+98h] [rbp-F0h] BYREF
  ULONG64 v41; // [rsp+A8h] [rbp-E0h]
  _BYTE v42[16]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v43[160]; // [rsp+C0h] [rbp-C8h] BYREF

  v41 = a1;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2093);
  Current = DXGPROCESS::GetCurrent();
  v5 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7731;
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
LABEL_38:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v32);
      }
    }
    return v6;
  }
  v7 = (*((_DWORD *)Current + 102) & 4) == 0;
  Destination = 0LL;
  v38 = 0LL;
  v8 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v8 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v8, 0x18uLL);
  if ( (unsigned int)(DWORD1(Destination) - 1) > 6 )
  {
    CurrentProcess = PsGetCurrentProcess();
    v6 = -1073741811;
    WdLogSingleEntry3(2LL, DWORD1(Destination), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 7768;
    v31 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      DWORD1(Destination),
      -1073741811LL,
      v31,
      0LL,
      0LL);
    goto LABEL_38;
  }
  v9 = 120LL * DWORD1(Destination);
  v10 = -1;
  if ( v9 <= 0xFFFFFFFF )
  {
    v10 = 120 * DWORD1(Destination);
  }
  LODWORD(Size) = v10;
  v11 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v39 = v11;
  if ( v9 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, DWORD1(Destination));
    WdLogGlobalForLineNumber = 7776;
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v32);
    }
    return v11;
  }
  v15 = 120LL * DWORD1(Destination);
  if ( !is_mul_ok(DWORD1(Destination), 0x78uLL) )
  {
    v15 = -1LL;
  }
  v16 = (struct DXGDEVICE *)operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
  v40[1] = v16;
  if ( !v16 )
  {
    v17 = PsGetCurrentProcess();
    v6 = -1073741801;
    WdLogSingleEntry2(3LL, -1073741801LL, v17);
    WdLogGlobalForLineNumber = 7789;
    goto LABEL_38;
  }
  v18 = (unsigned int)Size;
  v19 = (const void *)*((_QWORD *)&Destination + 1);
  v20 = *((_QWORD *)&Destination + 1) + (unsigned int)Size;
  if ( v20 < *((_QWORD *)&Destination + 1) || v20 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v16, v19, v18);
  *((_QWORD *)&Destination + 1) = v16;
  v40[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&Size, Destination, v5, v40);
  v21 = (ADAPTER_RENDER **)v40[0];
  if ( !v40[0] )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 7818;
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
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
    goto LABEL_38;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42, v40[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v43, (__int64)v21, 2, v22, 0);
  v23 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v43, 0LL);
  v24 = v23;
  if ( v23 >= 0 )
  {
    Source = 0;
    if ( (int)DXGDEVICE::CheckMultiPlaneOverlaySupport(
                v21,
                DWORD1(Destination),
                *((struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE **)&Destination + 1),
                v7,
                &Source) >= 0 )
    {
      v27 = (volatile void *)(v41 + 16);
      if ( v41 + 16 >= MmUserProbeAddress )
      {
        v27 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v27, &Source, 4uLL);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
    goto LABEL_14;
  }
  WdLogSingleEntry2(3LL, (__int64)v21, v23);
  WdLogGlobalForLineNumber = 7835;
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v42);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v32);
  }
  return v24;
}
