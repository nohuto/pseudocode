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
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v8; // rcx
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v9; // rcx
  __int64 v10; // rcx
  ULONG64 v11; // rdx
  DXGDEVICE *v12; // rdi
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // r9
  int v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 CurrentProcess; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  volatile void *v31; // rcx
  volatile void *v32; // rcx
  int *v33; // [rsp+30h] [rbp-1E8h]
  int *v34; // [rsp+30h] [rbp-1E8h]
  int *v35; // [rsp+30h] [rbp-1E8h]
  int v36; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-1C0h]
  char v38; // [rsp+60h] [rbp-1B8h]
  int Source; // [rsp+68h] [rbp-1B0h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v40; // [rsp+6Ch] [rbp-1ACh] BYREF
  struct DXGDEVICE *v41; // [rsp+70h] [rbp-1A8h] BYREF
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v42; // [rsp+78h] [rbp-1A0h] BYREF
  struct DXGDEVICE *v43; // [rsp+80h] [rbp-198h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-190h] BYREF
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v45[2]; // [rsp+98h] [rbp-180h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v46[2]; // [rsp+A8h] [rbp-170h]
  __int128 v47; // [rsp+B8h] [rbp-160h] BYREF
  __int128 v48; // [rsp+C8h] [rbp-150h]
  _BYTE v49[24]; // [rsp+D8h] [rbp-140h] BYREF
  _OWORD v50[6]; // [rsp+F0h] [rbp-128h] BYREF
  _BYTE v51[160]; // [rsp+150h] [rbp-C8h] BYREF

  v36 = -1;
  v37 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 2093);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v13 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10782;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v36);
      }
    }
    return (unsigned int)v13;
  }
  Destination = 0LL;
  *(_OWORD *)v45 = 0LL;
  *(_OWORD *)v46 = 0LL;
  v5 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v5, 0x30uLL);
  if ( DWORD2(Destination) != 1 )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, DWORD2(Destination), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 10808;
    v34 = (int *)PsGetCurrentProcess(v27, v26);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      DWORD2(Destination),
      -1073741811LL,
      (__int64)v34,
      0LL,
      0LL);
    goto LABEL_22;
  }
  if ( LODWORD(v45[1]) )
  {
    v28 = PsGetCurrentProcess(v7, v6);
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(v45[1]), -1073741811LL, v28);
    WdLogGlobalForLineNumber = 10820;
    v35 = (int *)PsGetCurrentProcess(v30, v29);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport post composition count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      LODWORD(v45[1]),
      -1073741811LL,
      (__int64)v35,
      0LL,
      0LL);
    goto LABEL_22;
  }
  v42 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  memset(v50, 0, 0x58uLL);
  v8 = v45[0];
  if ( v45[0] + 1 < v45[0] || v45[0] + 1 > (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v42 = *v8;
  v9 = v42;
  if ( &v42[1] < v42 || (unsigned __int64)&v42[1] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v47 = *(_OWORD *)&v9->LayerIndex;
  v48 = *(_OWORD *)&v9->VidPnSourceId;
  v10 = *((_QWORD *)&v48 + 1);
  v11 = *((_QWORD *)&v48 + 1) + 88LL;
  if ( (unsigned __int64)(*((_QWORD *)&v48 + 1) + 88LL) < *((_QWORD *)&v48 + 1) || v11 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v50[0] = *(_OWORD *)v10;
  v50[1] = *(_OWORD *)(v10 + 16);
  v50[2] = *(_OWORD *)(v10 + 32);
  v50[3] = *(_OWORD *)(v10 + 48);
  v50[4] = *(_OWORD *)(v10 + 64);
  *(_QWORD *)&v50[5] = *(_QWORD *)(v10 + 80);
  HIDWORD(v50[3]) = 0;
  *(_QWORD *)&v50[4] = 0LL;
  v45[0] = &v42;
  v42 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *)&v47;
  *((_QWORD *)&v48 + 1) = v50;
  v46[0] = 0LL;
  if ( (v50[0] & 4) == 0 )
  {
    v22 = PsGetCurrentProcess(v10, v11);
    v13 = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(v50[0]), -1073741811LL, v22);
    WdLogGlobalForLineNumber = 10872;
    v33 = (int *)PsGetCurrentProcess(v24, v23);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckSinglePlaneForMultiPlaneOverlaySupport plane flag value (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      LODWORD(v50[0]),
      -1073741811LL,
      (__int64)v33,
      0LL,
      0LL);
    goto LABEL_22;
  }
  v43 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v41, DWORD1(Destination), Current, &v43);
  v12 = v43;
  if ( !v43 )
  {
    v13 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 10882;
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
    if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
    }
    goto LABEL_22;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49, v43);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v51, (__int64)v12, 2, v17, 0);
  v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v51, 0LL);
  v19 = v18;
  if ( v18 >= 0 )
  {
    Source = 0;
    v40.0 = 0;
    v13 = DXGDEVICE::CheckMultiPlaneOverlaySupport3(
            v12,
            DWORD2(Destination),
            v45[0],
            (unsigned int)v45[1],
            v46[0],
            0,
            &Source,
            &v40);
    if ( v13 >= 0 )
    {
      v31 = (volatile void *)(a1 + 40);
      if ( a1 + 40 >= MmUserProbeAddress )
      {
        v31 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v31, &Source, 4uLL);
      v32 = (volatile void *)(a1 + 44);
      if ( a1 + 44 >= MmUserProbeAddress )
      {
        v32 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v32, &v40, 4uLL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v41);
    goto LABEL_22;
  }
  WdLogSingleEntry2(3LL, (__int64)v12, v18);
  WdLogGlobalForLineNumber = 10897;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v49);
  if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v41 + 2), v41);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
  if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v36);
  }
  return v19;
}
