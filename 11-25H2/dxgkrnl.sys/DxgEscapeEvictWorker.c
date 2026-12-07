/*
 * XREFs of ?DxgEscapeEvictWorker@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EvictAllAllocations@DXGDEVICE@@QEAAJXZ
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGPROCESS@@VDXGDEVICE@@@@QEBAPEAVDXGDEVICE@@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?VidMmEvictAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     ?VidMmEvictionTest@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgEscapeEvictWorker(struct _D3DKMT_VIDMM_ESCAPE *a1, struct DXGPROCESS *a2)
{
  unsigned __int8 *v3; // rdi
  __int64 v4; // r14
  unsigned __int64 AllocationHandle; // r15
  unsigned __int64 *v7; // rdi
  char v8; // r12
  __int64 v9; // r13
  _QWORD *v10; // r15
  __int64 Current; // rax
  __int64 v12; // r9
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  const wchar_t *v17; // r9
  int v18; // eax
  int v19; // ebx
  int HostProcess; // eax
  struct _D3DKMT_VIDMM_ESCAPE::$::$::$A49695F5F0786AEFB1DD8B465FE75636::$D12EB728496E5F4D181F76D96F6EA051 Value; // r13d
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // edx
  _EX_RUNDOWN_REF *v25; // rdx
  ULONG_PTR Count; // rdx
  signed __int64 v27; // rax
  signed __int64 v28; // rtt
  __int64 v29; // rax
  __int64 v30; // r8
  int v31; // edx
  _EX_RUNDOWN_REF *v32; // rbx
  __int64 v33; // rdi
  __int64 v34; // r13
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r8
  ULONG_PTR v38; // rcx
  unsigned __int8 *v39; // r14
  int v40; // edi
  int v41; // eax
  int v42; // eax
  ULONG_PTR v43; // r8
  VIDMM_EXPORT *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r8
  __int64 v47; // r15
  ULONG_PTR v48; // rcx
  __int64 v49; // rax
  __int64 v50; // r8
  int v51; // edx
  _EX_RUNDOWN_REF *v52; // rdx
  ULONG_PTR v53; // rdx
  signed __int64 v54; // rax
  signed __int64 v55; // rtt
  __int64 v56; // rax
  __int64 v57; // r8
  int v58; // edx
  _EX_RUNDOWN_REF *v59; // rbx
  __int64 v60; // r15
  __int64 v61; // r13
  int v62; // eax
  int Ptr_high; // eax
  int v64; // edi
  int v65; // eax
  struct DXGFASTMUTEX *v66; // rdx
  ULONG_PTR j; // rdi
  int v68; // eax
  DXGPROCESSCOPYPROTECTIONMUTEX *v69; // rcx
  ULONG_PTR i; // rdi
  __int64 v71; // rax
  __int64 v72; // r8
  ULONG_PTR v73; // rcx
  struct _D3DKMT_VIDMM_ESCAPE::$::$::$A49695F5F0786AEFB1DD8B465FE75636::$D12EB728496E5F4D181F76D96F6EA051 v74; // [rsp+50h] [rbp-B0h]
  _EX_RUNDOWN_REF *v75; // [rsp+58h] [rbp-A8h] BYREF
  _EX_RUNDOWN_REF *v76; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 *v77; // [rsp+68h] [rbp-98h]
  _EX_RUNDOWN_REF *v78; // [rsp+70h] [rbp-90h] BYREF
  __int128 v79; // [rsp+78h] [rbp-88h] BYREF
  _EX_RUNDOWN_REF *v80; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v81[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v82[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v83[24]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v84[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v85[160]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v86[144]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v87[144]; // [rsp+210h] [rbp+110h] BYREF

  v77 = (unsigned __int8 *)a1;
  v3 = (unsigned __int8 *)a1;
  LODWORD(v4) = 0;
  if ( !a2 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 104;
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
    return 3221225485LL;
  }
  AllocationHandle = a1->Evict.AllocationHandle;
  if ( !a1->EvictByNtHandle.NtHandle )
  {
    v7 = (unsigned __int64 *)((char *)a2 + 216);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v7, 0);
    v8 = 0;
    v7[1] = (unsigned __int64)KeGetCurrentThread();
    v9 = 0LL;
    v10 = (_QWORD *)*((_QWORD *)a2 + 40);
    *(_QWORD *)&v79 = (char *)a2 + 320;
    while ( 1 )
    {
      *((_QWORD *)&v79 + 1) = v10;
      Current = DXGNODELIST<DXGPROCESS,DXGDEVICE>::ITERATOR::GetCurrent(&v79);
      v13 = Current;
      if ( !Current )
      {
        break;
      }
      if ( (*(_BYTE *)(Current + 1917) & 1) != 0 )
      {
        v8 = 1;
        v9 = *(_QWORD *)(*(_QWORD *)(Current + 16) + 16LL);
      }
      else
      {
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v85, Current, 0, v12, 0);
        v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v85, 0LL);
        v4 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry1(2LL, v14);
          v17 = L"Failed to acquire coredeviceaccess shared lock, returning 0x%I64x";
          WdLogGlobalForLineNumber = 138;
          goto LABEL_13;
        }
        v15 = *(_QWORD *)(v13 + 16);
        if ( *(int *)(*(_QWORD *)(v15 + 16) + 3052LL) < 2000 )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v85);
          v18 = DXGDEVICE::EvictAllAllocations((DXGDEVICE *)v13);
          v4 = v18;
          if ( v18 < 0 )
          {
            WdLogSingleEntry1(2LL, v18);
            v17 = L"Failed to Evict All Allocations, returning 0x%I64x";
            WdLogGlobalForLineNumber = 170;
            goto LABEL_13;
          }
        }
        else
        {
          v16 = VIDMM_EXPORT::VidMmEvictionTest(
                  *(VIDMM_EXPORT **)(v15 + 760),
                  *(struct VIDMM_GLOBAL **)(v15 + 768),
                  *(struct VIDMM_DEVICE **)(v13 + 792),
                  0LL);
          v4 = v16;
          if ( v16 < 0 )
          {
            WdLogSingleEntry1(2LL, v16);
            v17 = L"VIDMM_GLOBAL::EvictionTest reported failure, returning 0x%I64x";
            WdLogGlobalForLineNumber = 154;
LABEL_13:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, v4, 0LL, 0LL, 0LL, 0LL);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v85);
            v79 = 0LL;
            v7[1] = 0LL;
            goto LABEL_22;
          }
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v85);
      }
      v10 = (_QWORD *)*v10;
    }
    v79 = 0LL;
    if ( v8 )
    {
      v19 = *(_DWORD *)(v9 + 4800);
      HostProcess = DXGPROCESS::GetHostProcess(a2);
      LODWORD(v4) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                      (DXG_GUEST_VIRTUALGPU_VMBUS *)(v9 + 4712),
                      HostProcess,
                      v19,
                      0,
                      0,
                      D3DKMT_ESCAPE_VIDMM,
                      0,
                      0x840u,
                      v77);
    }
    v7[1] = 0LL;
LABEL_22:
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v4;
  }
  Value = (struct _D3DKMT_VIDMM_ESCAPE::$::$::$A49695F5F0786AEFB1DD8B465FE75636::$D12EB728496E5F4D181F76D96F6EA051)a1->SetFault.Value;
  v74 = Value;
  if ( (_DWORD)AllocationHandle )
  {
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v76, 0LL);
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v83, (struct _KTHREAD **)a2);
    v22 = ((unsigned int)AllocationHandle >> 6) & 0xFFFFFF;
    if ( (unsigned int)v22 < *((_DWORD *)a2 + 74) )
    {
      v23 = *((_QWORD *)a2 + 35);
      v24 = *(_DWORD *)(v23 + 16 * v22 + 8);
      if ( (((unsigned int)AllocationHandle >> 25) & 0x60) == (*(_BYTE *)(v23 + 16 * v22 + 8) & 0x60)
        && (v24 & 0x2000) == 0
        && (v24 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v23 + 16 * (((unsigned __int64)(unsigned int)AllocationHandle >> 6) & 0xFFFFFF) + 8) & 0x1F) == 5 )
        {
          v25 = *(_EX_RUNDOWN_REF **)(v23 + 16 * (((unsigned __int64)(unsigned int)AllocationHandle >> 6) & 0xFFFFFF));
          goto LABEL_32;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v25 = 0LL;
LABEL_32:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v80, v25);
    DXGALLOCATIONREFERENCE::MoveAssign(&v76, &v80);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v80);
    if ( !v76 || (Count = v76[1].Count) == 0 )
    {
LABEL_91:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83);
      LODWORD(v4) = -1073741811;
LABEL_92:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v76);
      return (unsigned int)v4;
    }
    _m_prefetchw((const void *)(Count + 64));
    v27 = *(_QWORD *)(Count + 64);
    do
    {
      if ( !v27 )
      {
        goto LABEL_91;
      }
      v28 = v27;
      v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(Count + 64), v27 + 1, v27);
    }
    while ( v28 != v27 );
    v29 = ((unsigned int)AllocationHandle >> 6) & 0xFFFFFF;
    if ( (unsigned int)v29 < *((_DWORD *)a2 + 74) )
    {
      v30 = *((_QWORD *)a2 + 35);
      v31 = *(_DWORD *)(v30 + 16 * v29 + 8);
      if ( (((unsigned int)AllocationHandle >> 25) & 0x60) == (*(_BYTE *)(v30 + 16 * v29 + 8) & 0x60)
        && (v31 & 0x2000) == 0
        && (v31 & 0x1F) != 0 )
      {
        *(_DWORD *)(v30 + 16 * (((unsigned __int64)(unsigned int)AllocationHandle >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v83);
    v32 = v76;
    v33 = *(_QWORD *)(v76[1].Count + 16);
    if ( !v33 )
    {
LABEL_61:
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)a2 + 248));
      v45 = ((unsigned int)AllocationHandle >> 6) & 0xFFFFFF;
      if ( (unsigned int)v45 < *((_DWORD *)a2 + 74) )
      {
        v46 = *((_QWORD *)a2 + 35);
        if ( (((unsigned int)AllocationHandle >> 25) & 0x60) == (*(_BYTE *)(v46 + 16 * v45 + 8) & 0x60)
          && (*(_DWORD *)(v46 + 16 * v45 + 8) & 0x1F) != 0 )
        {
          v47 = 2 * ((AllocationHandle >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v46 + 8 * v47 + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*((_QWORD *)a2 + 35) + 8 * v47 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)a2 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
      KeLeaveCriticalRegion();
      v48 = v32[1].Count;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v48 + 16), (struct DXGDEVICE *)v48);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v76);
      v3 = v77;
      goto LABEL_70;
    }
    v34 = *(_QWORD *)(v33 + 16);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v87, (struct DXGADAPTER *const)v34, 0LL);
    v35 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v87, 0LL);
    v4 = v35;
    if ( v35 < 0 )
    {
      DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)a2 + 248));
      v36 = ((unsigned int)AllocationHandle >> 6) & 0xFFFFFF;
      if ( (unsigned int)v36 < *((_DWORD *)a2 + 74) )
      {
        v37 = *((_QWORD *)a2 + 35);
        if ( (((unsigned int)AllocationHandle >> 25) & 0x60) == (*(_BYTE *)(v37 + 16 * v36 + 8) & 0x60)
          && (*(_DWORD *)(v37 + 16 * v36 + 8) & 0x1F) != 0 )
        {
          if ( (*(_DWORD *)(v37 + 16LL * (((unsigned int)AllocationHandle >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 224;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*((_QWORD *)a2 + 35) + 16LL * (((unsigned int)AllocationHandle >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)a2 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
      KeLeaveCriticalRegion();
      v38 = v32[1].Count;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v38 + 16), (struct DXGDEVICE *)v38);
      }
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 227;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire CoreAdapterAccess shared lock, returning 0x%I64x",
        v4,
        0LL,
        0LL,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v87);
      goto LABEL_92;
    }
    if ( *(_BYTE *)(v34 + 209) )
    {
      v39 = v77;
      *((_DWORD *)v77 + 3) = HIDWORD(v32[2].Ptr);
      *((_QWORD *)v39 + 2) = 0LL;
      *((_DWORD *)v39 + 2) = 0;
      v40 = *(_DWORD *)(v34 + 4800);
      v41 = DXGPROCESS::GetHostProcess(a2);
      v42 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(v34 + 4712),
              v41,
              v40,
              0,
              0,
              D3DKMT_ESCAPE_VIDMM,
              0,
              0x840u,
              v39);
    }
    else
    {
      v43 = v32[1].Count;
      v44 = *(VIDMM_EXPORT **)(v33 + 760);
      if ( *(int *)(*(_QWORD *)(*(_QWORD *)(v43 + 16) + 16LL) + 3052LL) < 2000 )
      {
        VIDMM_EXPORT::VidMmEvictAllocation(
          v44,
          *(struct VIDMM_GLOBAL **)(v33 + 768),
          (struct VIDMM_MULTI_ALLOC *)v32[3].Count,
          0LL,
          0LL);
        goto LABEL_60;
      }
      v42 = VIDMM_EXPORT::VidMmEvictionTest(
              v44,
              *(struct VIDMM_GLOBAL **)(v33 + 768),
              *(struct VIDMM_DEVICE **)(v43 + 792),
              (struct VIDMM_MULTI_ALLOC *)v32[3].Count);
    }
    LODWORD(v4) = v42;
LABEL_60:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v87);
    Value = v74;
    goto LABEL_61;
  }
LABEL_70:
  if ( Value )
  {
    v75 = 0LL;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v84, (struct _KTHREAD **)a2);
    v49 = (*(unsigned int *)&Value >> 6) & 0xFFFFFF;
    if ( (unsigned int)v49 < *((_DWORD *)a2 + 74) )
    {
      v50 = *((_QWORD *)a2 + 35);
      v51 = *(_DWORD *)(v50 + 16 * v49 + 8);
      if ( ((*(unsigned int *)&Value >> 25) & 0x60) == (*(_BYTE *)(v50 + 16 * v49 + 8) & 0x60)
        && (v51 & 0x2000) == 0
        && (v51 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v50 + 16 * (((unsigned __int64)*(unsigned int *)&Value >> 6) & 0xFFFFFF) + 8) & 0x1F) == 4 )
        {
          v52 = *(_EX_RUNDOWN_REF **)(v50 + 16 * (((unsigned __int64)*(unsigned int *)&Value >> 6) & 0xFFFFFF));
LABEL_78:
          DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v78, v52);
          DXGRESOURCEREFERENCE::MoveAssign(&v75, &v78);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v78);
          if ( v75 )
          {
            v53 = v75[1].Count;
            if ( v53 )
            {
              _m_prefetchw((const void *)(v53 + 64));
              v54 = *(_QWORD *)(v53 + 64);
              while ( v54 )
              {
                v55 = v54;
                v54 = _InterlockedCompareExchange64((volatile signed __int64 *)(v53 + 64), v54 + 1, v54);
                if ( v55 == v54 )
                {
                  v56 = (*(unsigned int *)&Value >> 6) & 0xFFFFFF;
                  if ( (unsigned int)v56 < *((_DWORD *)a2 + 74) )
                  {
                    v57 = *((_QWORD *)a2 + 35);
                    v58 = *(_DWORD *)(v57 + 16 * v56 + 8);
                    if ( ((*(unsigned int *)&Value >> 25) & 0x60) == (*(_BYTE *)(v57 + 16 * v56 + 8) & 0x60)
                      && (v58 & 0x2000) == 0
                      && (v58 & 0x1F) != 0 )
                    {
                      *(_DWORD *)(v57 + 16 * (((unsigned __int64)*(unsigned int *)&Value >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                    }
                  }
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v84);
                  v59 = v75;
                  v60 = *(_QWORD *)(v75[1].Count + 16);
                  if ( v60 )
                  {
                    v61 = *(_QWORD *)(v60 + 16);
                    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v86, (struct DXGADAPTER *const)v61, 0LL);
                    v62 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v86, 0LL);
                    v4 = v62;
                    if ( v62 >= 0 )
                    {
                      if ( *(_BYTE *)(v61 + 209) )
                      {
                        Ptr_high = HIDWORD(v59[2].Ptr);
                        *((_DWORD *)v3 + 3) = 0;
                        *((_QWORD *)v3 + 2) = 0LL;
                        *((_DWORD *)v3 + 2) = Ptr_high;
                        v64 = *(_DWORD *)(v61 + 4800);
                        v65 = DXGPROCESS::GetHostProcess(a2);
                        LODWORD(v4) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                                        (DXG_GUEST_VIRTUALGPU_VMBUS *)(v61 + 4712),
                                        v65,
                                        v64,
                                        0,
                                        0,
                                        D3DKMT_ESCAPE_VIDMM,
                                        0,
                                        0x840u,
                                        v77);
                      }
                      else
                      {
                        v66 = (struct DXGFASTMUTEX *)&v59[10];
                        if ( *(int *)(*(_QWORD *)(*(_QWORD *)(v59[1].Count + 16) + 16LL) + 3052LL) < 2000 )
                        {
                          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v82, v66, 0);
                          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v82);
                          for ( i = v59[3].Count; i; i = *(_QWORD *)(i + 64) )
                          {
                            VIDMM_EXPORT::VidMmEvictAllocation(
                              *(VIDMM_EXPORT **)(v60 + 760),
                              *(struct VIDMM_GLOBAL **)(v60 + 768),
                              *(struct VIDMM_MULTI_ALLOC **)(i + 24),
                              0LL,
                              0LL);
                          }
                          v69 = (DXGPROCESSCOPYPROTECTIONMUTEX *)v82;
                        }
                        else
                        {
                          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v81, v66, 0);
                          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v81);
                          for ( j = v59[3].Count; j; j = *(_QWORD *)(j + 64) )
                          {
                            v68 = VIDMM_EXPORT::VidMmEvictionTest(
                                    *(VIDMM_EXPORT **)(v60 + 760),
                                    *(struct VIDMM_GLOBAL **)(v60 + 768),
                                    *(struct VIDMM_DEVICE **)(v59[1].Count + 792),
                                    *(struct VIDMM_MULTI_ALLOC **)(j + 24));
                            v4 = v68;
                            if ( v68 < 0 )
                            {
                              WdLogSingleEntry1(2LL, v68);
                              WdLogGlobalForLineNumber = 330;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"VIDMM_GLOBAL::EvictionTest reported failure, returning 0x%I64x",
                                v4,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                              break;
                            }
                          }
                          v69 = (DXGPROCESSCOPYPROTECTIONMUTEX *)v81;
                        }
                        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX(v69);
                      }
                    }
                    else
                    {
                      WdLogSingleEntry1(2LL, v62);
                      WdLogGlobalForLineNumber = 295;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Failed to acquire CoreAdapterAccess shared lock, returning 0x%I64x",
                        v4,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v86);
                    Value = v74;
                  }
                  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)a2 + 248));
                  v71 = (*(unsigned int *)&Value >> 6) & 0xFFFFFF;
                  if ( (unsigned int)v71 < *((_DWORD *)a2 + 74) )
                  {
                    v72 = *((_QWORD *)a2 + 35);
                    if ( ((*(unsigned int *)&Value >> 25) & 0x60) == (*(_BYTE *)(v72 + 16 * v71 + 8) & 0x60)
                      && (*(_DWORD *)(v72 + 16 * v71 + 8) & 0x1F) != 0 )
                    {
                      if ( (*(_DWORD *)(v72 + 16LL * ((*(unsigned int *)&Value >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
                      {
                        WdLogSingleEntry0(1LL);
                        WdLogGlobalForLineNumber = 224;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          262146LL,
                          0xFFFFFFFFLL,
                          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                          224LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      *(_DWORD *)(*((_QWORD *)a2 + 35) + 16LL * ((*(unsigned int *)&Value >> 6) & 0xFFFFFF) + 8) &= ~0x2000u;
                    }
                  }
                  *((_QWORD *)a2 + 32) = 0LL;
                  ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 31, 0);
                  KeLeaveCriticalRegion();
                  v73 = v59[1].Count;
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v73 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v73 + 16), (struct DXGDEVICE *)v73);
                  }
                  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v75);
                  return (unsigned int)v4;
                }
              }
            }
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v84);
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v75);
          return 3221225485LL;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v52 = 0LL;
    goto LABEL_78;
  }
  return (unsigned int)v4;
}
