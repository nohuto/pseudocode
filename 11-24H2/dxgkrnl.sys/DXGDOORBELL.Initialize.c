/*
 * XREFs of ?Initialize@DXGDOORBELL@@IEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 * Callers:
 *     ?CreateDoorbell@DXGHWQUEUE@@QEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DdiCreateDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEDOORBELL@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidMmAllocateFenceStorageSlot@VIDMM_EXPORT@@QEAAJPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N11_K1@Z
 *     ?VidMmMapCpuVA@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAPEAXK@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDOORBELL::Initialize(DXGDOORBELL *this, struct _D3DKMT_CREATE_DOORBELL *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // r15
  unsigned int v6; // eax
  __int64 v7; // r8
  int v8; // ecx
  _EX_RUNDOWN_REF *v9; // rdx
  unsigned int v10; // ebx
  _EX_RUNDOWN_REF **v11; // rcx
  __int64 result; // rax
  __int64 v13; // rdx
  ULONG_PTR Count; // r9
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned int v17; // ebx
  __int64 v18; // r15
  unsigned int v19; // eax
  __int64 v20; // r8
  int v21; // ecx
  _EX_RUNDOWN_REF *v22; // rdx
  __int64 v23; // rdx
  ULONG_PTR v24; // r9
  __int64 v25; // r8
  __int64 v26; // r8
  struct DXGGLOBAL *Global; // rax
  int FenceStorageSlot; // eax
  __int64 v29; // r14
  const wchar_t *v30; // r9
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v36; // eax
  HANDLE v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v41; // rax
  int v42; // eax
  HANDLE v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  int Doorbell; // eax
  int v51; // eax
  __int64 v52; // rsi
  __int64 v53; // rbx
  unsigned int v54; // eax
  unsigned int v55; // edx
  __int64 v56; // rax
  __int64 v57; // r9
  int v58; // r8d
  bool v59; // [rsp+20h] [rbp-59h]
  __int64 v60; // [rsp+20h] [rbp-59h]
  __int64 v61; // [rsp+20h] [rbp-59h]
  __int64 v62; // [rsp+20h] [rbp-59h]
  __int64 v63; // [rsp+20h] [rbp-59h]
  __int64 v64; // [rsp+20h] [rbp-59h]
  unsigned __int64 v65; // [rsp+28h] [rbp-51h]
  unsigned __int64 v66; // [rsp+28h] [rbp-51h]
  _BYTE v67[24]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v68; // [rsp+68h] [rbp-11h] BYREF
  DXGDOORBELL *v69; // [rsp+70h] [rbp-9h]
  int v70; // [rsp+78h] [rbp-1h]
  int v71; // [rsp+7Ch] [rbp+3h]
  __int64 v72; // [rsp+80h] [rbp+7h]
  __int64 v73; // [rsp+88h] [rbp+Fh]
  __int64 v74; // [rsp+90h] [rbp+17h]
  int v75; // [rsp+98h] [rbp+1Fh]
  int v76; // [rsp+9Ch] [rbp+23h]
  _EX_RUNDOWN_REF *v77; // [rsp+E0h] [rbp+67h] BYREF
  _EX_RUNDOWN_REF *v78; // [rsp+E8h] [rbp+6Fh] BYREF

  v3 = *((_DWORD *)a2 + 1);
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 40LL);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v5 + 248));
  v6 = (v3 >> 6) & 0xFFFFFF;
  if ( v6 >= *(_DWORD *)(v5 + 296) )
  {
    goto LABEL_7;
  }
  v7 = *(_QWORD *)(v5 + 280);
  if ( ((v3 >> 25) & 0x60) != (*(_BYTE *)(v7 + 16LL * v6 + 8) & 0x60) )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(v7 + 16LL * v6 + 8) & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v8 = *(_DWORD *)(v7 + 16LL * v6 + 8) & 0x1F;
  if ( !v8 )
  {
    goto LABEL_7;
  }
  if ( v8 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v9 = 0LL;
    goto LABEL_8;
  }
  v9 = *(_EX_RUNDOWN_REF **)(v7 + 16LL * v6);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v77, v9);
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v77 )
  {
    v10 = -1073741811;
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), *((unsigned int *)a2 + 1), -1073741811LL);
    v65 = *((unsigned int *)a2 + 1);
    v60 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 3218;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGHWQUEUE 0x%I64x: Invalid hRingBuffer 0x%I64x specified, returning 0x%I64x",
      v60,
      v65,
      -1073741811LL,
      0LL,
      0LL);
LABEL_10:
    v11 = &v77;
LABEL_11:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v11);
    return v10;
  }
  v13 = *((_QWORD *)this + 2);
  Count = v77[1].Count;
  v15 = *(_QWORD *)(*(_QWORD *)(v13 + 16) + 16LL);
  if ( Count != v15 )
  {
    v10 = -1073741811;
    WdLogSingleEntry4(2LL, v13, v15, Count, -1073741811LL);
    v16 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 3228;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGHWQUEUE 0x%I64x owner Device 0x%p does not match Ring Buffer Alloc owner 0x%I64x, returning 0x%I64x",
      v16,
      *(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL),
      v77[1].Count,
      -1073741811LL,
      0LL);
    goto LABEL_10;
  }
  *((_QWORD *)this + 3) = v77;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v77);
  v17 = *((_DWORD *)a2 + 2);
  v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 40LL);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v18 + 248));
  v19 = (v17 >> 6) & 0xFFFFFF;
  if ( v19 >= *(_DWORD *)(v18 + 296) )
  {
    goto LABEL_22;
  }
  v20 = *(_QWORD *)(v18 + 280);
  if ( ((v17 >> 25) & 0x60) != (*(_BYTE *)(v20 + 16LL * v19 + 8) & 0x60) )
  {
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(v20 + 16LL * v19 + 8) & 0x2000) != 0 )
  {
    goto LABEL_22;
  }
  v21 = *(_DWORD *)(v20 + 16LL * v19 + 8) & 0x1F;
  if ( !v21 )
  {
    goto LABEL_22;
  }
  if ( v21 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_22:
    v22 = 0LL;
    goto LABEL_23;
  }
  v22 = *(_EX_RUNDOWN_REF **)(v20 + 16LL * v19);
LABEL_23:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v78, v22);
  _InterlockedDecrement((volatile signed __int32 *)(v18 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v18 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v78 )
  {
    v10 = -1073741811;
    WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), *((unsigned int *)a2 + 2), -1073741811LL);
    v66 = *((unsigned int *)a2 + 2);
    v61 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 3242;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGHWQUEUE 0x%I64x: Invalid hRingBufferControl 0x%I64x specified, returning 0x%I64x",
      v61,
      v66,
      -1073741811LL,
      0LL,
      0LL);
LABEL_25:
    v11 = &v78;
    goto LABEL_11;
  }
  v23 = *((_QWORD *)this + 2);
  v24 = v78[1].Count;
  v25 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL);
  if ( v24 != v25 )
  {
    v10 = -1073741811;
    WdLogSingleEntry4(2LL, v23, v25, v24, -1073741811LL);
    v26 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 3252;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGHWQUEUE 0x%I64x owner Device 0x%p does not match Ring Buffer Alloc owner 0x%I64x, returning 0x%I64x",
      v26,
      *(_QWORD *)(*(_QWORD *)(v26 + 16) + 16LL),
      v78[1].Count,
      -1073741811LL,
      0LL);
    goto LABEL_25;
  }
  *((_QWORD *)this + 4) = v78;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v78);
  Global = DXGGLOBAL::GetGlobal();
  FenceStorageSlot = VIDMM_EXPORT::VidMmAllocateFenceStorageSlot(
                       *((VIDMM_EXPORT **)Global + 33),
                       (DXGDOORBELL *)((char *)this + 88),
                       0LL,
                       0,
                       v59,
                       2uLL,
                       0);
  v29 = FenceStorageSlot;
  if ( FenceStorageSlot < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), FenceStorageSlot);
    v30 = L"DXGHWQUEUE 0x%I64x: Failed to allocate DoorbellStatus page, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3271;
LABEL_31:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v30, *((_QWORD *)this + 2), v29, 0LL, 0LL, 0LL);
    return (unsigned int)v29;
  }
  *((_QWORD *)this + 17) = *((_QWORD *)this + 12);
  v31 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 16LL);
  v32 = VIDMM_EXPORT::VidMmMapCpuVA(
          *(VIDMM_EXPORT **)(v31 + 760),
          *(struct VIDMM_GLOBAL **)(v31 + 768),
          (DXGDOORBELL *)((char *)this + 88),
          (void **)this + 18,
          2u);
  v29 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), v32);
    v30 = L"DXGHWQUEUE 0x%I64x: Failed to map DoorbellStatusCPUVA, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3285;
    goto LABEL_31;
  }
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v34, v33);
  v36 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))VirtualMemoryInterface)(
          -1LL,
          (char *)this + 56,
          0LL,
          (char *)this + 40,
          8400896,
          4);
  v29 = v36;
  if ( v36 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), v36);
    v30 = L"DXGHWQUEUE 0x%I64x: Failed to allocate dummy page for DoorbellCPUVA, returning 0x%I64x";
    WdLogGlobalForLineNumber = 3301;
    goto LABEL_31;
  }
  v37 = MmSecureVirtualMemory(*((PVOID *)this + 7), *((_QWORD *)this + 5), 4u);
  *((_QWORD *)this + 8) = v37;
  if ( !v37 )
  {
    v10 = -1073741801;
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741801LL);
    v62 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 3314;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGHWQUEUE 0x%I64x: Failed to secure doorbell CPUVA, returning 0x%I64x",
      v62,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    return v10;
  }
  if ( (*((_DWORD *)a2 + 3) & 1) != 0 )
  {
    v41 = DxgkGetVirtualMemoryInterface(v39, v38);
    v42 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v41)(
            -1LL,
            (char *)this + 72,
            0LL,
            (char *)this + 48,
            8400896,
            4);
    v29 = v42;
    if ( v42 < 0 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), v42);
      v30 = L"DXGHWQUEUE 0x%I64x: Failed to allocate dummy page for SecondaryDoorbellCPUVA, returning 0x%I64x";
      WdLogGlobalForLineNumber = 3330;
      goto LABEL_31;
    }
    v43 = MmSecureVirtualMemory(*((PVOID *)this + 9), *((_QWORD *)this + 6), 4u);
    *((_QWORD *)this + 10) = v43;
    if ( !v43 )
    {
      v10 = -1073741801;
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741801LL);
      v63 = *((_QWORD *)this + 2);
      WdLogGlobalForLineNumber = 3343;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGHWQUEUE 0x%I64x: Failed to secure secondary doorbell CPUVA, returning 0x%I64x",
        v63,
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      return v10;
    }
  }
  v44 = *((_QWORD *)this + 2);
  v45 = *(_QWORD *)(v44 + 16);
  if ( (*(_DWORD *)(v45 + 392) & 0x20) == 0 )
  {
    v71 = 0;
    v76 = 0;
    v68 = *(_QWORD *)(v44 + 32);
    v46 = *((_QWORD *)this + 3);
    v69 = this;
    v47 = *(_QWORD *)(v46 + 32);
    v48 = *((_QWORD *)this + 4);
    v73 = v47;
    v49 = *(_QWORD *)(v48 + 32);
    v70 = *((_DWORD *)a2 + 4);
    v72 = *((_QWORD *)a2 + 3);
    v75 = *((_DWORD *)a2 + 3);
    v74 = v49;
    Doorbell = ADAPTER_RENDER::DdiCreateDoorbell(
                 *(ADAPTER_RENDER **)(*(_QWORD *)(v45 + 16) + 16LL),
                 (struct _DXGKARG_CREATEDOORBELL *)&v68,
                 v40);
    v29 = Doorbell;
    if ( Doorbell < 0 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), Doorbell);
      v30 = L"DXGHWQUEUE 0x%I64x: DdiCreateDoorbell failed with status 0x%I64x";
      WdLogGlobalForLineNumber = 3365;
      goto LABEL_31;
    }
    *((_QWORD *)this + 1) = v69;
  }
  v51 = (*(__int64 (__fastcall **)(DXGDOORBELL *, struct _D3DKMT_CREATE_DOORBELL *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 16LL) + 736LL)
                                                                                               + 8LL)
                                                                                   + 1112LL))(
          this,
          a2);
  v52 = v51;
  if ( v51 >= 0 )
  {
    v53 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 40LL);
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v67,
      (struct _KTHREAD **)v53);
    v54 = HMGRTABLE::AllocHandle((unsigned int *)(v53 + 280), (__int64)this, 21, 0, 0);
    *(_DWORD *)this = v54;
    v55 = v54;
    if ( !v54 )
    {
      v10 = -1073741801;
      WdLogSingleEntry2(3LL, *((_QWORD *)this + 2), -1073741801LL);
      WdLogGlobalForLineNumber = 3391;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v67);
      return v10;
    }
    v56 = (v54 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v56 < *(_DWORD *)(v53 + 296) )
    {
      v57 = *(_QWORD *)(v53 + 280);
      v58 = *(_DWORD *)(v57 + 16 * v56 + 8);
      if ( ((v55 >> 25) & 0x60) == (*(_BYTE *)(v57 + 16 * v56 + 8) & 0x60) && (v58 & 0x2000) == 0 && (v58 & 0x1F) != 0 )
      {
        *(_DWORD *)(v57 + 16 * (((unsigned __int64)v55 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v67);
    result = 0LL;
    *((_BYTE *)this + 152) = 1;
  }
  else
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), v51);
    v64 = *((_QWORD *)this + 2);
    WdLogGlobalForLineNumber = 3377;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGHWQUEUE 0x%I64x: VidSchCreateDoorbell failed with status 0x%I64x",
      v64,
      v52,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v52;
  }
  return result;
}
