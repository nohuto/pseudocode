/*
 * XREFs of DxgkCheckSinglePlaneForMultiPlaneOverlaySupport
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
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCheckSinglePlaneForMultiPlaneOverlaySupport(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD **Current; // rdi
  const volatile void *v5; // rdx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v6; // rcx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v7; // rcx
  __int64 v8; // rcx
  DXGDEVICE *v9; // rdi
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 CurrentProcess; // rax
  __int64 v21; // rax
  volatile void *v22; // rcx
  volatile void *v23; // rcx
  int *v24; // [rsp+30h] [rbp-1E8h]
  int *v25; // [rsp+30h] [rbp-1E8h]
  int *v26; // [rsp+30h] [rbp-1E8h]
  int v27; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-1C0h]
  char v29; // [rsp+60h] [rbp-1B8h]
  int Source; // [rsp+68h] [rbp-1B0h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v31; // [rsp+6Ch] [rbp-1ACh] BYREF
  struct DXGDEVICE *v32; // [rsp+70h] [rbp-1A8h] BYREF
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v33; // [rsp+78h] [rbp-1A0h] BYREF
  struct DXGDEVICE *v34; // [rsp+80h] [rbp-198h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-190h] BYREF
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v36[2]; // [rsp+98h] [rbp-180h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v37[2]; // [rsp+A8h] [rbp-170h]
  __int128 v38; // [rsp+B8h] [rbp-160h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-150h]
  _BYTE v40[24]; // [rsp+D8h] [rbp-140h] BYREF
  _OWORD v41[6]; // [rsp+F0h] [rbp-128h] BYREF
  _BYTE v42[160]; // [rsp+150h] [rbp-C8h] BYREF

  v27 = -1;
  v28 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 2093);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v10 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10790;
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
LABEL_22:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v27);
      }
    }
    return (unsigned int)v10;
  }
  Destination = 0LL;
  *(_OWORD *)v36 = 0LL;
  *(_OWORD *)v37 = 0LL;
  v5 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v5, 0x30uLL);
  if ( DWORD2(Destination) != 1 )
  {
    CurrentProcess = PsGetCurrentProcess();
    v10 = -1073741811;
    WdLogSingleEntry3(2LL, DWORD2(Destination), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 10816;
    v25 = (int *)PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      DWORD2(Destination),
      -1073741811LL,
      (__int64)v25,
      0LL,
      0LL);
    goto LABEL_22;
  }
  if ( LODWORD(v36[1]) )
  {
    v21 = PsGetCurrentProcess();
    v10 = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(v36[1]), -1073741811LL, v21);
    WdLogGlobalForLineNumber = 10828;
    v26 = (int *)PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport post composition count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      LODWORD(v36[1]),
      -1073741811LL,
      (__int64)v26,
      0LL,
      0LL);
    goto LABEL_22;
  }
  v33 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v41, 0, 0x58uLL);
  v6 = v36[0];
  if ( v36[0] + 1 < v36[0] || v36[0] + 1 > (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v33 = *v6;
  v7 = v33;
  if ( &v33[1] < v33 || (unsigned __int64)&v33[1] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v38 = *(_OWORD *)&v7->LayerIndex;
  v39 = *(_OWORD *)&v7->VidPnSourceId;
  v8 = *((_QWORD *)&v39 + 1);
  if ( (unsigned __int64)(*((_QWORD *)&v39 + 1) + 88LL) < *((_QWORD *)&v39 + 1)
    || *((_QWORD *)&v39 + 1) + 88LL > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v41[0] = *(_OWORD *)v8;
  v41[1] = *(_OWORD *)(v8 + 16);
  v41[2] = *(_OWORD *)(v8 + 32);
  v41[3] = *(_OWORD *)(v8 + 48);
  v41[4] = *(_OWORD *)(v8 + 64);
  *(_QWORD *)&v41[5] = *(_QWORD *)(v8 + 80);
  HIDWORD(v41[3]) = 0;
  *(_QWORD *)&v41[4] = 0LL;
  v36[0] = &v33;
  v33 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)&v38;
  *((_QWORD *)&v39 + 1) = v41;
  v37[0] = 0LL;
  if ( (v41[0] & 4) == 0 )
  {
    v19 = PsGetCurrentProcess();
    v10 = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(v41[0]), -1073741811LL, v19);
    WdLogGlobalForLineNumber = 10880;
    v24 = (int *)PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport plane flag value (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      LODWORD(v41[0]),
      -1073741811LL,
      (__int64)v24,
      0LL,
      0LL);
    goto LABEL_22;
  }
  v34 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v32, DWORD1(Destination), Current, &v34);
  v9 = v34;
  if ( !v34 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 10890;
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
    if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v32 + 2), v32);
    }
    goto LABEL_22;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v40, v34);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v42, (__int64)v9, 2, v14, 0);
  v15 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v42, 0LL);
  v16 = v15;
  if ( v15 >= 0 )
  {
    Source = 0;
    v31.0 = 0;
    v10 = DXGDEVICE::CheckMultiPlaneOverlaySupport3(
            v9,
            DWORD2(Destination),
            v36[0],
            (unsigned int)v36[1],
            v37[0],
            0,
            &Source,
            &v31);
    if ( v10 >= 0 )
    {
      v22 = (volatile void *)(a1 + 40);
      if ( a1 + 40 >= MmUserProbeAddress )
      {
        v22 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v22, &Source, 4uLL);
      v23 = (volatile void *)(a1 + 44);
      if ( a1 + 44 >= MmUserProbeAddress )
      {
        v23 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v23, &v31, 4uLL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v42);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v40);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v32);
    goto LABEL_22;
  }
  WdLogSingleEntry2(3LL, (__int64)v9, v15);
  WdLogGlobalForLineNumber = 10905;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v42);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v40);
  if ( v32 && _InterlockedExchangeAdd64((volatile signed __int64 *)v32 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v32 + 2), v32);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v27);
  }
  return v16;
}
