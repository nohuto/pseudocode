/*
 * XREFs of DxgkCheckMultiPlaneOverlaySupport3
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
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$02@@QEAAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCheckMultiPlaneOverlaySupport3(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rax
  int v5; // eax
  const volatile void *v6; // rdx
  int v7; // esi
  PVOID Pool2; // rax
  int v9; // esi
  _BYTE *v10; // r12
  int v11; // esi
  _BYTE *v12; // r14
  PVOID v13; // r13
  size_t v14; // r8
  const void *v15; // rdx
  struct DXGDEVICE *v16; // rsi
  unsigned int v17; // edx
  _OWORD *v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // r8
  __int64 v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // edx
  struct DXGDEVICE *v24; // r9
  unsigned __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v28; // rdx
  unsigned int v29; // edx
  struct DXGDEVICE *v30; // r8
  _BYTE *v31; // rsi
  _DWORD *v32; // rax
  unsigned int i; // edx
  DXGDEVICE *v34; // rsi
  __int64 v35; // r9
  int v36; // eax
  unsigned int v37; // r14d
  int v38; // esi
  ULONG64 v39; // r14
  volatile void *v40; // rcx
  volatile void *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 CurrentProcess; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r8
  int *v58; // [rsp+30h] [rbp-3E8h]
  int *v59; // [rsp+30h] [rbp-3E8h]
  int v60; // [rsp+50h] [rbp-3C8h] BYREF
  __int64 v61; // [rsp+58h] [rbp-3C0h]
  char v62; // [rsp+60h] [rbp-3B8h]
  struct DXGDEVICE *v63; // [rsp+68h] [rbp-3B0h] BYREF
  PVOID v64; // [rsp+70h] [rbp-3A8h]
  _BYTE v65[24]; // [rsp+78h] [rbp-3A0h] BYREF
  int v66; // [rsp+90h] [rbp-388h]
  struct DXGDEVICE *v67; // [rsp+98h] [rbp-380h] BYREF
  PVOID v68; // [rsp+A0h] [rbp-378h] BYREF
  _BYTE v69[24]; // [rsp+A8h] [rbp-370h] BYREF
  int v70; // [rsp+C0h] [rbp-358h]
  int Source; // [rsp+C8h] [rbp-350h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v72; // [rsp+CCh] [rbp-34Ch] BYREF
  __int128 Destination; // [rsp+D0h] [rbp-348h] BYREF
  void *Src[2]; // [rsp+E0h] [rbp-338h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v75[2]; // [rsp+F0h] [rbp-328h]
  int v76; // [rsp+100h] [rbp-318h]
  int v77; // [rsp+104h] [rbp-314h]
  BOOL v78; // [rsp+108h] [rbp-310h]
  ULONG64 v79; // [rsp+110h] [rbp-308h]
  struct DXGPROCESS *v80; // [rsp+118h] [rbp-300h] BYREF
  int v81; // [rsp+120h] [rbp-2F8h]
  PVOID v82; // [rsp+130h] [rbp-2E8h]
  _BYTE v83[96]; // [rsp+138h] [rbp-2E0h] BYREF
  int v84; // [rsp+198h] [rbp-280h]
  PVOID P; // [rsp+1A0h] [rbp-278h] BYREF
  _BYTE v86[132]; // [rsp+1A8h] [rbp-270h] BYREF
  int v87; // [rsp+22Ch] [rbp-1ECh]
  PVOID v88; // [rsp+230h] [rbp-1E8h]
  _BYTE v89[264]; // [rsp+238h] [rbp-1E0h] BYREF
  int v90; // [rsp+340h] [rbp-D8h]
  _BYTE v91[160]; // [rsp+350h] [rbp-C8h] BYREF

  v79 = a1;
  v60 = -1;
  v61 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v62 = 1;
    v60 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v62 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v60, 2093);
  Current = DXGPROCESS::GetCurrent();
  v80 = Current;
  if ( !Current )
  {
    v38 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10951;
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
    goto LABEL_80;
  }
  v5 = *((_DWORD *)Current + 102) >> 2;
  LOBYTE(v5) = (v5 & 1) == 0;
  v78 = v5;
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v75 = 0LL;
  v6 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v6 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v6, 0x30uLL);
  if ( !DWORD2(Destination) )
  {
    CurrentProcess = PsGetCurrentProcess();
    v38 = -1073741811;
    WdLogSingleEntry3(2LL, DWORD2(Destination), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 10985;
    v58 = (int *)PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport3 multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      DWORD2(Destination),
      -1073741811LL,
      (__int64)v58,
      0LL,
      0LL);
    goto LABEL_80;
  }
  if ( LODWORD(Src[1]) > 0x10 )
  {
    v52 = PsGetCurrentProcess();
    v38 = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(Src[1]), -1073741811LL, v52);
    WdLogGlobalForLineNumber = 10995;
    v59 = (int *)PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport3 post composition count count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      LODWORD(Src[1]),
      -1073741811LL,
      (__int64)v59,
      0LL,
      0LL);
LABEL_80:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v60);
    if ( v62 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v60);
    }
    return (unsigned int)v38;
  }
  v64 = 0LL;
  v66 = 0;
  v7 = DWORD2(Destination);
  if ( DWORD2(Destination) <= 3 )
  {
    v64 = v65;
    memset(v65, 0, 8LL * DWORD2(Destination));
    Pool2 = v64;
    goto LABEL_13;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD2(Destination) >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * DWORD2(Destination), 'KgxD');
    v64 = Pool2;
LABEL_13:
    v63 = (struct DXGDEVICE *)Pool2;
    v66 = v7;
    goto LABEL_14;
  }
  Pool2 = 0LL;
  v63 = 0LL;
LABEL_14:
  if ( !Pool2 )
  {
    v49 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v49);
    WdLogGlobalForLineNumber = 11008;
LABEL_121:
    if ( v64 != v65 && v64 )
    {
      ExFreePoolWithTag(v64, 0);
    }
    v64 = 0LL;
    v66 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v60);
    if ( v62 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v60);
    }
    return 3221225495LL;
  }
  v82 = 0LL;
  v84 = 0;
  v9 = DWORD2(Destination);
  if ( DWORD2(Destination) <= 3 )
  {
    v10 = v83;
    v82 = v83;
    if ( DWORD2(Destination) )
    {
      memset(v83, 0, 32LL * DWORD2(Destination));
      v10 = v82;
    }
    goto LABEL_18;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD2(Destination) >= 0x20 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * DWORD2(Destination), 'KgxD');
    v82 = v10;
LABEL_18:
    v84 = v9;
    goto LABEL_19;
  }
  v10 = 0LL;
LABEL_19:
  if ( !v10 )
  {
    v53 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v53);
    WdLogGlobalForLineNumber = 11019;
LABEL_109:
    if ( v82 != v83 && v82 )
    {
      ExFreePoolWithTag(v82, 0);
    }
    v84 = 0;
    v82 = 0LL;
    goto LABEL_121;
  }
  v88 = 0LL;
  v90 = 0;
  v11 = DWORD2(Destination);
  if ( DWORD2(Destination) <= 3 )
  {
    v12 = v89;
    v88 = v89;
    if ( DWORD2(Destination) )
    {
      memset(v89, 0, 88LL * DWORD2(Destination));
      v12 = v88;
    }
    goto LABEL_23;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD2(Destination) >= 0x58 )
  {
    v12 = ExAllocatePool2(POOL_FLAG_PAGED, 88LL * DWORD2(Destination), 'KgxD');
    v88 = v12;
LABEL_23:
    v90 = v11;
    goto LABEL_24;
  }
  v12 = 0LL;
LABEL_24:
  if ( !v12 )
  {
    v54 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, -1073741801LL, v54);
    WdLogGlobalForLineNumber = 11030;
LABEL_105:
    if ( v88 != v89 && v88 )
    {
      ExFreePoolWithTag(v88, 0);
    }
    v88 = 0LL;
    v90 = 0;
    goto LABEL_109;
  }
  v68 = 0LL;
  v70 = 0;
  P = 0LL;
  v87 = 0;
  v13 = 0LL;
  v67 = 0LL;
  if ( LODWORD(Src[1]) )
  {
    v13 = PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,3>::AllocateElements(
            &v68,
            (unsigned int)Src[1]);
    if ( v13 )
    {
      v67 = (struct DXGDEVICE *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,3>::AllocateElements(
                                  &P,
                                  (unsigned int)Src[1]);
      if ( v67 )
      {
        goto LABEL_26;
      }
      v47 = PsGetCurrentProcess();
      WdLogSingleEntry2(3LL, -1073741801LL, v47);
      WdLogGlobalForLineNumber = 11058;
    }
    else
    {
      v55 = PsGetCurrentProcess();
      WdLogSingleEntry2(3LL, -1073741801LL, v55);
      WdLogGlobalForLineNumber = 11048;
    }
    if ( P != v86 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v87 = 0;
    P = 0LL;
    if ( v68 != v69 && v68 )
    {
      ExFreePoolWithTag(v68, 0);
    }
    v70 = 0;
    v68 = 0LL;
    goto LABEL_105;
  }
LABEL_26:
  v14 = 8LL * DWORD2(Destination);
  v15 = Src[0];
  if ( (char *)Src[0] + v14 < Src[0] || (char *)Src[0] + v14 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v16 = v63;
  memmove(v63, v15, v14);
  v17 = 0;
  v76 = 0;
  while ( v17 < DWORD2(Destination) )
  {
    v18 = (_OWORD *)*((_QWORD *)v16 + v17);
    if ( v18 + 2 < v18 || (unsigned __int64)(v18 + 2) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v19 = 32LL * v17;
    *(_OWORD *)&v10[v19] = *v18;
    *(_OWORD *)&v10[v19 + 16] = v18[1];
    v20 = *(_QWORD *)&v10[v19 + 24];
    if ( v20 + 88 < v20 || v20 + 88 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v21 = 88LL * v17;
    *(_OWORD *)&v12[v21] = *(_OWORD *)v20;
    *(_OWORD *)&v12[v21 + 16] = *(_OWORD *)(v20 + 16);
    *(_OWORD *)&v12[v21 + 32] = *(_OWORD *)(v20 + 32);
    *(_OWORD *)&v12[v21 + 48] = *(_OWORD *)(v20 + 48);
    *(_OWORD *)&v12[v21 + 64] = *(_OWORD *)(v20 + 64);
    *(_QWORD *)&v12[v21 + 80] = *(_QWORD *)(v20 + 80);
    *(_DWORD *)&v12[v21 + 60] = 0;
    *(_QWORD *)&v12[v21 + 64] = 0LL;
    v76 = ++v17;
  }
  v22 = (unsigned int)Src[1];
  if ( LODWORD(Src[1]) )
  {
    v27 = LODWORD(Src[1]);
    v28 = v75[0];
    if ( &v75[0][v27] < v75[0]
      || &v75[0][v27] > (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v13, v28, v27 * 8);
    v22 = (unsigned int)Src[1];
  }
  v23 = 0;
  v77 = 0;
  v24 = v67;
  while ( v23 < v22 )
  {
    v25 = *((_QWORD *)v13 + v23);
    if ( v25 + 44 < v25 || v25 + 44 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v26 = 44LL * v23;
    v24 = v67;
    *(_OWORD *)((char *)v67 + v26) = *(_OWORD *)v25;
    *(_OWORD *)((char *)v24 + v26 + 16) = *(_OWORD *)(v25 + 16);
    *(_QWORD *)((char *)v24 + v26 + 32) = *(_QWORD *)(v25 + 32);
    *(_DWORD *)((char *)v24 + v26 + 40) = *(_DWORD *)(v25 + 40);
    v77 = ++v23;
    v22 = (unsigned int)Src[1];
  }
  Src[0] = v16;
  v29 = 0;
  v30 = v16;
  while ( v29 < DWORD2(Destination) )
  {
    v31 = &v10[32 * v29];
    *((_QWORD *)v30 + v29) = v31;
    v32 = &v12[88 * v29];
    *((_QWORD *)v31 + 3) = v32;
    if ( (*v32 & 4) != 0 )
    {
      _mm_lfence();
      v45 = PsGetCurrentProcess();
      v46 = **((unsigned int **)v31 + 3);
      v38 = -1073741811;
      WdLogSingleEntry3(3LL, v46, -1073741811LL, v45);
      WdLogGlobalForLineNumber = 11122;
LABEL_68:
      if ( P != v86 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v87 = 0;
      if ( v68 != v69 && v68 )
      {
        ExFreePoolWithTag(v68, 0);
      }
      v68 = 0LL;
      v70 = 0;
      if ( v88 != v89 && v88 )
      {
        ExFreePoolWithTag(v88, 0);
      }
      v88 = 0LL;
      v90 = 0;
      if ( v82 != v83 && v82 )
      {
        ExFreePoolWithTag(v82, 0);
      }
      v82 = 0LL;
      v84 = 0;
      if ( v64 != v65 && v64 )
      {
        ExFreePoolWithTag(v64, 0);
      }
      v64 = 0LL;
      v66 = 0;
      goto LABEL_80;
    }
    ++v29;
  }
  v75[0] = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)v13;
  for ( i = 0; i < LODWORD(Src[1]); ++i )
  {
    *((_QWORD *)v13 + i) = (char *)v24 + 44 * i;
  }
  v67 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v63, DWORD1(Destination), (struct _KTHREAD **)v80, &v67);
  v34 = v67;
  if ( !v67 )
  {
    v38 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 11138;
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
LABEL_65:
    if ( v63 && _InterlockedExchangeAdd64((volatile signed __int64 *)v63 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v63 + 2), v63);
    }
    goto LABEL_68;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v80, v67);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v91, (__int64)v34, 2, v35, 0);
  v36 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v91, 0LL);
  v37 = v36;
  if ( v36 >= 0 )
  {
    Source = 0;
    v72.0 = 0;
    v38 = DXGDEVICE::CheckMultiPlaneOverlaySupport3(
            v34,
            DWORD2(Destination),
            (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)Src[0],
            (unsigned int)Src[1],
            v75[0],
            v78,
            &Source,
            &v72);
    if ( v38 >= 0 )
    {
      v39 = v79;
      v40 = (volatile void *)(v79 + 40);
      if ( v79 + 40 >= MmUserProbeAddress )
      {
        v40 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v40, &Source, 4uLL);
      v41 = (volatile void *)(v39 + 44);
      if ( v39 + 44 >= MmUserProbeAddress )
      {
        v41 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v41, &v72, 4uLL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v91);
    if ( v80 && v81 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v80 + 17));
      KeLeaveCriticalRegion();
    }
    goto LABEL_65;
  }
  WdLogSingleEntry2(3LL, (__int64)v34, v36);
  WdLogGlobalForLineNumber = 11153;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v91);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v80);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v63);
  if ( P != v86 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v87 = 0;
  if ( v68 != v69 && v68 )
  {
    ExFreePoolWithTag(v68, 0);
  }
  v68 = 0LL;
  v70 = 0;
  if ( v88 != v89 && v88 )
  {
    ExFreePoolWithTag(v88, 0);
  }
  v88 = 0LL;
  v90 = 0;
  if ( v82 != v83 && v82 )
  {
    ExFreePoolWithTag(v82, 0);
  }
  v82 = 0LL;
  v84 = 0;
  if ( v64 != v65 && v64 )
  {
    ExFreePoolWithTag(v64, 0);
  }
  v64 = 0LL;
  v66 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v60);
  if ( v62 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v56, &EventProfilerExit, v57, v60);
  }
  return v37;
}
