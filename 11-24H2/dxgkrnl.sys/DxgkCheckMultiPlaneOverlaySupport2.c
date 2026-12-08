/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport2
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
 *     ?CheckMultiPlaneOverlaySupport2@DXGDEVICE@@QEAAJIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport2(ULONG64 a1, __int64 a2, __int64 a3)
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
  char *v20; // rcx
  ADAPTER_RENDER **v21; // r15
  __int64 v22; // r9
  int v23; // eax
  unsigned int v24; // r12d
  __int64 v25; // rcx
  __int64 v26; // r8
  ULONG64 v27; // rsi
  volatile void *v28; // rcx
  volatile void *v29; // rcx
  __int64 CurrentProcess; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // [rsp+30h] [rbp-168h]
  int v34; // [rsp+50h] [rbp-148h] BYREF
  __int64 v35; // [rsp+58h] [rbp-140h]
  char v36; // [rsp+60h] [rbp-138h]
  int Source; // [rsp+68h] [rbp-130h] BYREF
  D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v38; // [rsp+6Ch] [rbp-12Ch] BYREF
  size_t Size; // [rsp+70h] [rbp-128h] BYREF
  unsigned int v40; // [rsp+78h] [rbp-120h]
  __int128 Destination; // [rsp+80h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-108h]
  struct DXGDEVICE *v43[2]; // [rsp+A0h] [rbp-F8h] BYREF
  ULONG64 v44; // [rsp+B0h] [rbp-E8h]
  _BYTE v45[24]; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE v46[160]; // [rsp+D0h] [rbp-C8h] BYREF

  v44 = a1;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 2093);
  Current = DXGPROCESS::GetCurrent();
  v5 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 9691;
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
LABEL_40:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v34);
      }
    }
    return v6;
  }
  v7 = (*((_DWORD *)Current + 102) & 4) == 0;
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v8 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v8 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v8, 0x20uLL);
  if ( (unsigned int)(DWORD2(Destination) - 1) > 6 )
  {
    CurrentProcess = PsGetCurrentProcess();
    v6 = -1073741811;
    WdLogSingleEntry3(2LL, DWORD2(Destination), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 9728;
    v33 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport2 multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      DWORD2(Destination),
      -1073741811LL,
      v33,
      0LL,
      0LL);
    goto LABEL_40;
  }
  v9 = (unsigned __int64)DWORD2(Destination) << 7;
  v10 = -1;
  if ( v9 <= 0xFFFFFFFF )
  {
    v10 = DWORD2(Destination) << 7;
  }
  LODWORD(Size) = v10;
  v11 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v40 = v11;
  if ( v9 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, DWORD2(Destination));
    WdLogGlobalForLineNumber = 9736;
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v34);
    }
    return v11;
  }
  v15 = (unsigned __int64)DWORD2(Destination) << 7;
  if ( !is_mul_ok(DWORD2(Destination), 0x80uLL) )
  {
    v15 = -1LL;
  }
  v16 = (struct DXGDEVICE *)operator new[](v15, 0x4B677844u, POOL_FLAG_PAGED);
  v43[1] = v16;
  if ( !v16 )
  {
    v17 = PsGetCurrentProcess();
    v6 = -1073741801;
    WdLogSingleEntry2(3LL, -1073741801LL, v17);
    WdLogGlobalForLineNumber = 9749;
    goto LABEL_40;
  }
  v18 = (unsigned int)Size;
  v19 = Src[0];
  v20 = (char *)Src[0] + (unsigned int)Size;
  if ( v20 < Src[0] || (unsigned __int64)v20 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v16, v19, v18);
  Src[0] = v16;
  v43[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&Size, DWORD1(Destination), v5, v43);
  v21 = (ADAPTER_RENDER **)v43[0];
  if ( !v43[0] )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 9778;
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
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
    goto LABEL_40;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45, v43[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v46, (__int64)v21, 2, v22, 0);
  v23 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v46, 0LL);
  v24 = v23;
  if ( v23 >= 0 )
  {
    Source = 0;
    v38.0 = 0;
    if ( (int)DXGDEVICE::CheckMultiPlaneOverlaySupport2(
                v21,
                DWORD2(Destination),
                (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2 *)Src[0],
                v7,
                &Source,
                &v38) >= 0 )
    {
      v27 = v44;
      v28 = (volatile void *)(v44 + 24);
      if ( v44 + 24 >= MmUserProbeAddress )
      {
        v28 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v28, &Source, 4uLL);
      v29 = (volatile void *)(v27 + 28);
      if ( v27 + 28 >= MmUserProbeAddress )
      {
        v29 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v29, &v38, 4uLL);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v46);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
    goto LABEL_14;
  }
  WdLogSingleEntry2(3LL, (__int64)v21, v23);
  WdLogGlobalForLineNumber = 9795;
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v46);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v34);
  }
  return v24;
}
