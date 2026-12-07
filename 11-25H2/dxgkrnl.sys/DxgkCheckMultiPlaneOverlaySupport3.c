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
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  unsigned __int64 v10; // rdx
  PVOID Pool2; // rax
  int v12; // esi
  _BYTE *v13; // r12
  int v14; // esi
  _BYTE *v15; // r14
  PVOID v16; // r13
  size_t v17; // r8
  const void *v18; // rdx
  struct DXGDEVICE *v19; // rsi
  unsigned int v20; // edx
  _OWORD *v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // r8
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // edx
  struct DXGDEVICE *v27; // r9
  unsigned __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v31; // rdx
  __int64 v32; // rdx
  struct DXGDEVICE *v33; // r8
  _BYTE *v34; // rsi
  _DWORD *v35; // rax
  unsigned int i; // edx
  DXGDEVICE *v37; // rsi
  __int64 v38; // r9
  int v39; // eax
  unsigned int v40; // r14d
  int v41; // esi
  ULONG64 v42; // r14
  volatile void *v43; // rcx
  volatile void *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 CurrentProcess; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // r8
  int *v69; // [rsp+30h] [rbp-3E8h]
  int *v70; // [rsp+30h] [rbp-3E8h]
  int v71; // [rsp+50h] [rbp-3C8h] BYREF
  __int64 v72; // [rsp+58h] [rbp-3C0h]
  char v73; // [rsp+60h] [rbp-3B8h]
  struct DXGDEVICE *v74; // [rsp+68h] [rbp-3B0h] BYREF
  PVOID v75; // [rsp+70h] [rbp-3A8h]
  _BYTE v76[24]; // [rsp+78h] [rbp-3A0h] BYREF
  int v77; // [rsp+90h] [rbp-388h]
  struct DXGDEVICE *v78; // [rsp+98h] [rbp-380h] BYREF
  PVOID v79; // [rsp+A0h] [rbp-378h] BYREF
  _BYTE v80[24]; // [rsp+A8h] [rbp-370h] BYREF
  int v81; // [rsp+C0h] [rbp-358h]
  int Source; // [rsp+C8h] [rbp-350h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO v83; // [rsp+CCh] [rbp-34Ch] BYREF
  __int128 Destination; // [rsp+D0h] [rbp-348h] BYREF
  void *Src[2]; // [rsp+E0h] [rbp-338h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v86[2]; // [rsp+F0h] [rbp-328h]
  int v87; // [rsp+100h] [rbp-318h]
  int v88; // [rsp+104h] [rbp-314h]
  BOOL v89; // [rsp+108h] [rbp-310h]
  ULONG64 v90; // [rsp+110h] [rbp-308h]
  struct DXGPROCESS *v91; // [rsp+118h] [rbp-300h] BYREF
  int v92; // [rsp+120h] [rbp-2F8h]
  PVOID v93; // [rsp+130h] [rbp-2E8h]
  _BYTE v94[96]; // [rsp+138h] [rbp-2E0h] BYREF
  int v95; // [rsp+198h] [rbp-280h]
  PVOID P; // [rsp+1A0h] [rbp-278h] BYREF
  _BYTE v97[132]; // [rsp+1A8h] [rbp-270h] BYREF
  int v98; // [rsp+22Ch] [rbp-1ECh]
  PVOID v99; // [rsp+230h] [rbp-1E8h]
  _BYTE v100[264]; // [rsp+238h] [rbp-1E0h] BYREF
  int v101; // [rsp+340h] [rbp-D8h]
  _BYTE v102[160]; // [rsp+350h] [rbp-C8h] BYREF

  v90 = a1;
  v71 = -1;
  v72 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v73 = 1;
    v71 = 2093;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2093);
    }
  }
  else
  {
    v73 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v71, 2093);
  Current = DXGPROCESS::GetCurrent();
  v91 = Current;
  if ( !Current )
  {
    v41 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10959;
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
  v89 = v5;
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v86 = 0LL;
  v6 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v6 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v6, 0x30uLL);
  if ( !DWORD2(Destination) )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v41 = -1073741811;
    WdLogSingleEntry3(2LL, DWORD2(Destination), -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 10993;
    v69 = (int *)PsGetCurrentProcess(v57, v56);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport3 multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      DWORD2(Destination),
      -1073741811LL,
      (__int64)v69,
      0LL,
      0LL);
    goto LABEL_80;
  }
  if ( LODWORD(Src[1]) > 0x10 )
  {
    v61 = PsGetCurrentProcess(v8, v7);
    v41 = -1073741811;
    WdLogSingleEntry3(2LL, LODWORD(Src[1]), -1073741811LL, v61);
    WdLogGlobalForLineNumber = 11003;
    v70 = (int *)PsGetCurrentProcess(v63, v62);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckMultiPlaneOverlaySupport3 post composition count count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      LODWORD(Src[1]),
      -1073741811LL,
      (__int64)v70,
      0LL,
      0LL);
LABEL_80:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v71);
    }
    return (unsigned int)v41;
  }
  v75 = 0LL;
  v77 = 0;
  v9 = DWORD2(Destination);
  if ( DWORD2(Destination) <= 3 )
  {
    v75 = v76;
    memset(v76, 0, 8LL * DWORD2(Destination));
    Pool2 = v75;
    goto LABEL_13;
  }
  v10 = 0xFFFFFFFFFFFFFFFFuLL % DWORD2(Destination);
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD2(Destination) >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * DWORD2(Destination), 'KgxD');
    v75 = Pool2;
LABEL_13:
    v74 = (struct DXGDEVICE *)Pool2;
    v77 = v9;
    goto LABEL_14;
  }
  Pool2 = 0LL;
  v74 = 0LL;
LABEL_14:
  if ( !Pool2 )
  {
    v58 = PsGetCurrentProcess(v8, v10);
    WdLogSingleEntry2(3LL, -1073741801LL, v58);
    WdLogGlobalForLineNumber = 11016;
LABEL_121:
    if ( v75 != v76 && v75 )
    {
      ExFreePoolWithTag(v75, 0);
    }
    v75 = 0LL;
    v77 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
    if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v59, &EventProfilerExit, v60, v71);
    }
    return 3221225495LL;
  }
  v93 = 0LL;
  v95 = 0;
  v12 = DWORD2(Destination);
  if ( DWORD2(Destination) <= 3 )
  {
    v13 = v94;
    v93 = v94;
    if ( DWORD2(Destination) )
    {
      memset(v94, 0, 32LL * DWORD2(Destination));
      v13 = v93;
    }
    goto LABEL_18;
  }
  v8 = DWORD2(Destination);
  v10 = 0xFFFFFFFFFFFFFFFFuLL % DWORD2(Destination);
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD2(Destination) >= 0x20 )
  {
    v13 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * DWORD2(Destination), 'KgxD');
    v93 = v13;
LABEL_18:
    v95 = v12;
    goto LABEL_19;
  }
  v13 = 0LL;
LABEL_19:
  if ( !v13 )
  {
    v64 = PsGetCurrentProcess(v8, v10);
    WdLogSingleEntry2(3LL, -1073741801LL, v64);
    WdLogGlobalForLineNumber = 11027;
LABEL_109:
    if ( v93 != v94 && v93 )
    {
      ExFreePoolWithTag(v93, 0);
    }
    v95 = 0;
    v93 = 0LL;
    goto LABEL_121;
  }
  v99 = 0LL;
  v101 = 0;
  v14 = DWORD2(Destination);
  if ( DWORD2(Destination) <= 3 )
  {
    v15 = v100;
    v99 = v100;
    if ( DWORD2(Destination) )
    {
      memset(v100, 0, 88LL * DWORD2(Destination));
      v15 = v99;
    }
    goto LABEL_23;
  }
  v8 = DWORD2(Destination);
  v10 = 0xFFFFFFFFFFFFFFFFuLL % DWORD2(Destination);
  if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD2(Destination) >= 0x58 )
  {
    v15 = ExAllocatePool2(POOL_FLAG_PAGED, 88LL * DWORD2(Destination), 'KgxD');
    v99 = v15;
LABEL_23:
    v101 = v14;
    goto LABEL_24;
  }
  v15 = 0LL;
LABEL_24:
  if ( !v15 )
  {
    v65 = PsGetCurrentProcess(v8, v10);
    WdLogSingleEntry2(3LL, -1073741801LL, v65);
    WdLogGlobalForLineNumber = 11038;
LABEL_105:
    if ( v99 != v100 && v99 )
    {
      ExFreePoolWithTag(v99, 0);
    }
    v99 = 0LL;
    v101 = 0;
    goto LABEL_109;
  }
  v79 = 0LL;
  v81 = 0;
  P = 0LL;
  v98 = 0;
  v16 = 0LL;
  v78 = 0LL;
  if ( LODWORD(Src[1]) )
  {
    v16 = PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,3>::AllocateElements(
            &v79,
            (unsigned int)Src[1]);
    if ( v16 )
    {
      v78 = (struct DXGDEVICE *)PagedPoolZeroedArray<_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,3>::AllocateElements(
                                  &P,
                                  (unsigned int)Src[1]);
      if ( v78 )
      {
        goto LABEL_26;
      }
      v54 = PsGetCurrentProcess(v53, v52);
      WdLogSingleEntry2(3LL, -1073741801LL, v54);
      WdLogGlobalForLineNumber = 11066;
    }
    else
    {
      v66 = PsGetCurrentProcess(v51, v50);
      WdLogSingleEntry2(3LL, -1073741801LL, v66);
      WdLogGlobalForLineNumber = 11056;
    }
    if ( P != v97 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v98 = 0;
    P = 0LL;
    if ( v79 != v80 && v79 )
    {
      ExFreePoolWithTag(v79, 0);
    }
    v81 = 0;
    v79 = 0LL;
    goto LABEL_105;
  }
LABEL_26:
  v17 = 8LL * DWORD2(Destination);
  v18 = Src[0];
  if ( (char *)Src[0] + v17 < Src[0] || (char *)Src[0] + v17 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v19 = v74;
  memmove(v74, v18, v17);
  v20 = 0;
  v87 = 0;
  while ( v20 < DWORD2(Destination) )
  {
    v21 = (_OWORD *)*((_QWORD *)v19 + v20);
    if ( v21 + 2 < v21 || (unsigned __int64)(v21 + 2) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v22 = 32LL * v20;
    *(_OWORD *)&v13[v22] = *v21;
    *(_OWORD *)&v13[v22 + 16] = v21[1];
    v23 = *(_QWORD *)&v13[v22 + 24];
    if ( v23 + 88 < v23 || v23 + 88 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v24 = 88LL * v20;
    *(_OWORD *)&v15[v24] = *(_OWORD *)v23;
    *(_OWORD *)&v15[v24 + 16] = *(_OWORD *)(v23 + 16);
    *(_OWORD *)&v15[v24 + 32] = *(_OWORD *)(v23 + 32);
    *(_OWORD *)&v15[v24 + 48] = *(_OWORD *)(v23 + 48);
    *(_OWORD *)&v15[v24 + 64] = *(_OWORD *)(v23 + 64);
    *(_QWORD *)&v15[v24 + 80] = *(_QWORD *)(v23 + 80);
    *(_DWORD *)&v15[v24 + 60] = 0;
    *(_QWORD *)&v15[v24 + 64] = 0LL;
    v87 = ++v20;
  }
  v25 = (unsigned int)Src[1];
  if ( LODWORD(Src[1]) )
  {
    v30 = LODWORD(Src[1]);
    v31 = v86[0];
    if ( &v86[0][v30] < v86[0]
      || &v86[0][v30] > (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v16, v31, v30 * 8);
    v25 = (unsigned int)Src[1];
  }
  v26 = 0;
  v88 = 0;
  v27 = v78;
  while ( v26 < v25 )
  {
    v28 = *((_QWORD *)v16 + v26);
    if ( v28 + 44 < v28 || v28 + 44 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v29 = 44LL * v26;
    v27 = v78;
    *(_OWORD *)((char *)v78 + v29) = *(_OWORD *)v28;
    *(_OWORD *)((char *)v27 + v29 + 16) = *(_OWORD *)(v28 + 16);
    *(_QWORD *)((char *)v27 + v29 + 32) = *(_QWORD *)(v28 + 32);
    *(_DWORD *)((char *)v27 + v29 + 40) = *(_DWORD *)(v28 + 40);
    v88 = ++v26;
    v25 = (unsigned int)Src[1];
  }
  Src[0] = v19;
  v32 = 0LL;
  v33 = v19;
  while ( (unsigned int)v32 < DWORD2(Destination) )
  {
    v34 = &v13[32 * (unsigned int)v32];
    *((_QWORD *)v33 + (unsigned int)v32) = v34;
    v35 = &v15[88 * (unsigned int)v32];
    *((_QWORD *)v34 + 3) = v35;
    if ( (*v35 & 4) != 0 )
    {
      _mm_lfence();
      v48 = PsGetCurrentProcess((unsigned int)v32, v32);
      v49 = **((unsigned int **)v34 + 3);
      v41 = -1073741811;
      WdLogSingleEntry3(3LL, v49, -1073741811LL, v48);
      WdLogGlobalForLineNumber = 11130;
LABEL_68:
      if ( P != v97 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v98 = 0;
      if ( v79 != v80 && v79 )
      {
        ExFreePoolWithTag(v79, 0);
      }
      v79 = 0LL;
      v81 = 0;
      if ( v99 != v100 && v99 )
      {
        ExFreePoolWithTag(v99, 0);
      }
      v99 = 0LL;
      v101 = 0;
      if ( v93 != v94 && v93 )
      {
        ExFreePoolWithTag(v93, 0);
      }
      v93 = 0LL;
      v95 = 0;
      if ( v75 != v76 && v75 )
      {
        ExFreePoolWithTag(v75, 0);
      }
      v75 = 0LL;
      v77 = 0;
      goto LABEL_80;
    }
    v32 = (unsigned int)(v32 + 1);
  }
  v86[0] = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)v16;
  for ( i = 0; i < LODWORD(Src[1]); ++i )
  {
    *((_QWORD *)v16 + i) = (char *)v27 + 44 * i;
  }
  v78 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v74, DWORD1(Destination), (struct _KTHREAD **)v91, &v78);
  v37 = v78;
  if ( !v78 )
  {
    v41 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD1(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 11146;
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
    if ( v74 && _InterlockedExchangeAdd64((volatile signed __int64 *)v74 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v74 + 2), v74);
    }
    goto LABEL_68;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v91, v78);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v102, (__int64)v37, 2, v38, 0);
  v39 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v102, 0LL);
  v40 = v39;
  if ( v39 >= 0 )
  {
    Source = 0;
    v83.0 = 0;
    v41 = DXGDEVICE::CheckMultiPlaneOverlaySupport3(
            v37,
            DWORD2(Destination),
            (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)Src[0],
            (unsigned int)Src[1],
            v86[0],
            v89,
            &Source,
            &v83);
    if ( v41 >= 0 )
    {
      v42 = v90;
      v43 = (volatile void *)(v90 + 40);
      if ( v90 + 40 >= MmUserProbeAddress )
      {
        v43 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v43, &Source, 4uLL);
      v44 = (volatile void *)(v42 + 44);
      if ( v42 + 44 >= MmUserProbeAddress )
      {
        v44 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v44, &v83, 4uLL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v102);
    if ( v91 && v92 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v91 + 17));
      KeLeaveCriticalRegion();
    }
    goto LABEL_65;
  }
  WdLogSingleEntry2(3LL, (__int64)v37, v39);
  WdLogGlobalForLineNumber = 11161;
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v102);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v91);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v74);
  if ( P != v97 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v98 = 0;
  if ( v79 != v80 && v79 )
  {
    ExFreePoolWithTag(v79, 0);
  }
  v79 = 0LL;
  v81 = 0;
  if ( v99 != v100 && v99 )
  {
    ExFreePoolWithTag(v99, 0);
  }
  v99 = 0LL;
  v101 = 0;
  if ( v93 != v94 && v93 )
  {
    ExFreePoolWithTag(v93, 0);
  }
  v93 = 0LL;
  v95 = 0;
  if ( v75 != v76 && v75 )
  {
    ExFreePoolWithTag(v75, 0);
  }
  v75 = 0LL;
  v77 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
  if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v67, &EventProfilerExit, v68, v71);
  }
  return v40;
}
