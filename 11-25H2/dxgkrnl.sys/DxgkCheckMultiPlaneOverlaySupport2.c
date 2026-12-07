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
  char *v23; // rcx
  ADAPTER_RENDER **v24; // r15
  __int64 v25; // r9
  int v26; // eax
  unsigned int v27; // r12d
  __int64 v28; // rcx
  __int64 v29; // r8
  ULONG64 v30; // rsi
  volatile void *v31; // rcx
  volatile void *v32; // rcx
  __int64 CurrentProcess; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // [rsp+30h] [rbp-168h]
  int v39; // [rsp+50h] [rbp-148h] BYREF
  __int64 v40; // [rsp+58h] [rbp-140h]
  char v41; // [rsp+60h] [rbp-138h]
  int Source; // [rsp+68h] [rbp-130h] BYREF
  D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v43; // [rsp+6Ch] [rbp-12Ch] BYREF
  size_t Size; // [rsp+70h] [rbp-128h] BYREF
  unsigned int v45; // [rsp+78h] [rbp-120h]
  __int128 Destination; // [rsp+80h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-108h]
  struct DXGDEVICE *v48[2]; // [rsp+A0h] [rbp-F8h] BYREF
  ULONG64 v49; // [rsp+B0h] [rbp-E8h]
  _BYTE v50[24]; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE v51[160]; // [rsp+D0h] [rbp-C8h] BYREF

  v49 = a1;
  v39 = -1;
  v40 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v39, 2093);
  Current = DXGPROCESS::GetCurrent();
  v5 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 9699;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v39);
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
    CurrentProcess = PsGetCurrentProcess(DWORD2(Destination), v9);
    v6 = -1073741811;
    WdLogSingleEntry3(2LL, DWORD2(Destination), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 9736;
    v38 = PsGetCurrentProcess(v35, v34);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport2 multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      DWORD2(Destination),
      -1073741811LL,
      v38,
      0LL,
      0LL);
    goto LABEL_40;
  }
  v10 = (unsigned __int64)DWORD2(Destination) << 7;
  v11 = -1;
  if ( v10 <= 0xFFFFFFFF )
  {
    v11 = DWORD2(Destination) << 7;
  }
  LODWORD(Size) = v11;
  v12 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
  v45 = v12;
  if ( v10 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, DWORD2(Destination));
    WdLogGlobalForLineNumber = 9744;
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v39);
    }
    return v12;
  }
  v16 = (unsigned __int64)DWORD2(Destination) << 7;
  if ( !is_mul_ok(DWORD2(Destination), 0x80uLL) )
  {
    v16 = -1LL;
  }
  v19 = (struct DXGDEVICE *)operator new[](v16, 0x4B677844u, POOL_FLAG_PAGED);
  v48[1] = v19;
  if ( !v19 )
  {
    v20 = PsGetCurrentProcess(v18, v17);
    v6 = -1073741801;
    WdLogSingleEntry2(3LL, -1073741801LL, v20);
    WdLogGlobalForLineNumber = 9757;
    goto LABEL_40;
  }
  v21 = (unsigned int)Size;
  v22 = Src[0];
  v23 = (char *)Src[0] + (unsigned int)Size;
  if ( v23 < Src[0] || (unsigned __int64)v23 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v19, v22, v21);
  Src[0] = v19;
  v48[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&Size, DWORD1(Destination), v5, v48);
  v24 = (ADAPTER_RENDER **)v48[0];
  if ( !v48[0] )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 9786;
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
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
    goto LABEL_40;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50, v48[0]);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v51, (__int64)v24, 2, v25, 0);
  v26 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v51, 0LL);
  v27 = v26;
  if ( v26 >= 0 )
  {
    Source = 0;
    v43.0 = 0;
    if ( (int)DXGDEVICE::CheckMultiPlaneOverlaySupport2(
                v24,
                DWORD2(Destination),
                (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2 *)Src[0],
                v7,
                &Source,
                &v43) >= 0 )
    {
      v30 = v49;
      v31 = (volatile void *)(v49 + 24);
      if ( v49 + 24 >= MmUserProbeAddress )
      {
        v31 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v31, &Source, 4uLL);
      v32 = (volatile void *)(v30 + 28);
      if ( v30 + 28 >= MmUserProbeAddress )
      {
        v32 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v32, &v43, 4uLL);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
    goto LABEL_14;
  }
  WdLogSingleEntry2(3LL, (__int64)v24, v26);
  WdLogGlobalForLineNumber = 9803;
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v19);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v50);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&Size);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v39);
  }
  return v27;
}
