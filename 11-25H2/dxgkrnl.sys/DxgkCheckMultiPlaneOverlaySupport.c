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
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // r13d
  __int64 v13; // rcx
  __int64 v14; // r8
  SIZE_T v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct DXGDEVICE *v19; // r14
  __int64 v20; // rax
  size_t v21; // r8
  const void *v22; // rdx
  ULONG64 v23; // rcx
  ADAPTER_RENDER **v24; // r15
  __int64 v25; // r9
  int v26; // eax
  unsigned int v27; // r12d
  __int64 v28; // rcx
  __int64 v29; // r8
  volatile void *v30; // rcx
  __int64 CurrentProcess; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // [rsp+30h] [rbp-158h]
  int v37; // [rsp+50h] [rbp-138h] BYREF
  __int64 v38; // [rsp+58h] [rbp-130h]
  char v39; // [rsp+60h] [rbp-128h]
  int Source; // [rsp+68h] [rbp-120h] BYREF
  size_t Size; // [rsp+70h] [rbp-118h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-110h] BYREF
  __int64 v43; // [rsp+88h] [rbp-100h]
  unsigned int v44; // [rsp+90h] [rbp-F8h]
  struct DXGDEVICE *v45[2]; // [rsp+98h] [rbp-F0h] BYREF
  ULONG64 v46; // [rsp+A8h] [rbp-E0h]
  _BYTE v47[16]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v48[160]; // [rsp+C0h] [rbp-C8h] BYREF

  v46 = a1;
  v37 = -1;
  v38 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 2093);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v37);
      }
    }
    return v6;
  }
  v7 = (*((_DWORD *)Current + 102) & 4) == 0;
  Destination = 0LL;
  v43 = 0LL;
  v8 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v8 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v8, 0x18uLL);
  if ( (unsigned int)(DWORD1(Destination) - 1) > 6 )
  {
    CurrentProcess = PsGetCurrentProcess(DWORD1(Destination), v9);
    v6 = -1073741811;
    WdLogSingleEntry3(2LL, DWORD1(Destination), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 7768;
    v36 = PsGetCurrentProcess(v33, v32);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      DWORD1(Destination),
      -1073741811LL,
      v36,
      0LL,
      0LL);
    goto LABEL_38;
  }
  v10 = 120LL * DWORD1(Destination);
  v11 = -1;
  if ( v10 <= 0xFFFFFFFF )
  {
    v11 = 120 * DWORD1(Destination);
  }
  LODWORD(Size) = v11;
  v12 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v44 = v12;
  if ( v10 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, DWORD1(Destination));
    WdLogGlobalForLineNumber = 7776;
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v37);
    }
    return v12;
  }
  v16 = 120LL * DWORD1(Destination);
  if ( !is_mul_ok(DWORD1(Destination), 0x78uLL) )
  {
    v16 = -1LL;
  }
  v19 = (struct DXGDEVICE *)operator new[](v16, 0x4B677844u, POOL_FLAG_PAGED);
  v45[1] = v19;
  if ( !v19 )
  {
    v20 = PsGetCurrentProcess(v18, v17);
    v6 = -1073741801;
    WdLogSingleEntry2(3LL, -1073741801LL, v20);
    WdLogGlobalForLineNumber = 7789;
    goto LABEL_38;
  }
  v21 = (unsigned int)Size;
  v22 = (const void *)*((_QWORD *)&Destination + 1);
  v23 = *((_QWORD *)&Destination + 1) + (unsigned int)Size;
  if ( v23 < *((_QWORD *)&Destination + 1) || v23 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v19, v22, v21);
  *((_QWORD *)&Destination + 1) = v19;
  v45[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&Size, Destination, v5, v45);
  v24 = (ADAPTER_RENDER **)v45[0];
  if ( !v45[0] )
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
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
    goto LABEL_38;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v47, v45[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v48, (__int64)v24, 2, v25, 0);
  v26 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v48, 0LL);
  v27 = v26;
  if ( v26 >= 0 )
  {
    Source = 0;
    if ( (int)DXGDEVICE::CheckMultiPlaneOverlaySupport(
                v24,
                DWORD1(Destination),
                *((struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE **)&Destination + 1),
                v7,
                &Source) >= 0 )
    {
      v30 = (volatile void *)(v46 + 16);
      if ( v46 + 16 >= MmUserProbeAddress )
      {
        v30 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v30, &Source, 4uLL);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v47);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
    goto LABEL_14;
  }
  WdLogSingleEntry2(3LL, (__int64)v24, v26);
  WdLogGlobalForLineNumber = 7835;
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v47);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v37);
  }
  return v27;
}
