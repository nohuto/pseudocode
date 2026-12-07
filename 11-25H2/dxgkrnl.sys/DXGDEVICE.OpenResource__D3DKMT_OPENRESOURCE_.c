/*
 * XREFs of ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?OpenCddPrimaryHandle@DXGDEVICE@@QEAAIIEI@Z
 *     ?OpenResourceFromSharedHandle@DXGCONTEXT@@QEAAJPEAXPEAVCOREDEVICEACCESS@@PEAIIPEAPEAV1@22@Z
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGDEVICE::OpenResource<_D3DKMT_OPENRESOURCE>(
        ADAPTER_RENDER **this,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        UINT a5,
        struct COREDEVICEACCESS *a6,
        int a7,
        struct _EPROCESS *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  __int64 v12; // r14
  struct DXGPROCESS *v13; // r13
  char v14; // di
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  SIZE_T v19; // rax
  D3DDDI_ALLOCATIONINFO *v20; // rax
  __int64 v21; // rcx
  D3DDDI_ALLOCATIONINFO *v22; // r8
  D3DKMT_HANDLE v23; // eax
  D3DKMT_CREATESTANDARDALLOCATION *v24; // r9
  size_t v25; // rdx
  char *v26; // r9
  unsigned int v27; // r14d
  _QWORD *v28; // rdi
  int *v29; // r12
  unsigned int v30; // edx
  int Allocation; // eax
  unsigned int v32; // edi
  D3DKMT_HANDLE hResource; // eax
  unsigned int v34; // r10d
  _DWORD *v35; // r9
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  SIZE_T v38; // rax
  int v39; // edi
  __int64 v40; // r14
  int v41; // eax
  __int64 v42; // r12
  int v43; // eax
  char v44; // di
  _DWORD *v45; // rbx
  unsigned int v47; // ecx
  const void *v48; // rdx
  __int64 v49; // rdx
  unsigned int v50; // eax
  unsigned int v51; // eax
  __int64 v52; // rax
  unsigned int v53; // eax
  const wchar_t *v54; // r9
  int v55; // eax
  __int64 v56; // rbx
  __int64 v57; // r12
  unsigned int v58; // eax
  __int64 v59; // rbx
  int v60; // edx
  struct DXGPROCESS *v61; // r14
  unsigned int v62; // eax
  __int64 v63; // r9
  int v64; // ecx
  _EX_RUNDOWN_REF *v65; // rdx
  __int64 v66; // rax
  char *v67; // rax
  char *v68; // rdi
  int v69; // r14d
  int v70; // ebx
  _DWORD *v71; // rcx
  __int64 v72; // r8
  unsigned int v73; // r12d
  unsigned int v74; // eax
  __int64 v75; // r9
  int v76; // ecx
  _EX_RUNDOWN_REF *v77; // rdx
  struct _EPROCESS *v78; // r14
  int v79; // eax
  __int64 v80; // r13
  __int64 v81; // rbx
  HANDLE CurrentProcessId; // rax
  __int64 v83; // r8
  __int64 v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+30h] [rbp-D0h]
  int v86; // [rsp+80h] [rbp-80h]
  int v87; // [rsp+80h] [rbp-80h]
  char *v88; // [rsp+88h] [rbp-78h]
  PVOID v89; // [rsp+88h] [rbp-78h]
  _BYTE v90[16]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v91; // [rsp+A0h] [rbp-60h] BYREF
  struct COREDEVICEACCESS *v92; // [rsp+A8h] [rbp-58h]
  struct _EPROCESS *v93; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v94; // [rsp+B8h] [rbp-48h]
  void *v95; // [rsp+C0h] [rbp-40h]
  unsigned int *v96; // [rsp+C8h] [rbp-38h]
  unsigned __int64 *v97; // [rsp+D0h] [rbp-30h] BYREF
  struct DXGPROCESS *Current; // [rsp+D8h] [rbp-28h]
  __int64 v99; // [rsp+E0h] [rbp-20h]
  struct _D3DKMT_CREATEALLOCATION v100; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v101[32]; // [rsp+140h] [rbp+40h] BYREF
  PVOID P[2]; // [rsp+160h] [rbp+60h] BYREF
  int v103; // [rsp+170h] [rbp+70h]
  char v104; // [rsp+174h] [rbp+74h] BYREF

  v92 = a6;
  v93 = a8;
  v96 = a9;
  v12 = a3;
  v97 = a10;
  v95 = 0LL;
  memset(&v100, 0, sizeof(v100));
  v86 = 0;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7932;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      7932LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  v13 = Current;
  v14 = BYTE1(*((_DWORD *)Current + 102)) & 1;
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v90);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v90);
  if ( !(_DWORD)v12 )
  {
    v32 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    v54 = L"Device 0x%I64x: Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x";
    WdLogGlobalForLineNumber = 7985;
    goto LABEL_54;
  }
  if ( v14 )
  {
    v55 = *((_DWORD *)v13 + 102);
    if ( (v55 & 0x100) != 0 )
    {
      v56 = *((_QWORD *)v13 + 74);
    }
    else
    {
      v56 = (unsigned __int64)v13 & -(__int64)((v55 & 0x80u) != 0);
    }
    v57 = v56 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v56 + 248));
    v58 = ((unsigned int)v12 >> 6) & 0xFFFFFF;
    if ( v58 < *(_DWORD *)(v56 + 296)
      && (v59 = *(_QWORD *)(v56 + 280), (((unsigned int)v12 >> 25) & 0x60) == (*(_BYTE *)(v59 + 16LL * v58 + 8) & 0x60))
      && (*(_DWORD *)(v59 + 16LL * v58 + 8) & 0x2000) == 0
      && (v60 = *(_DWORD *)(v59 + 16LL * v58 + 8) & 0x1F) != 0 )
    {
      if ( v60 == 2 )
      {
        ObjectA = *(_QWORD *)(v59 + 16LL * v58);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        ObjectA = 0LL;
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      ObjectA = 0LL;
    }
    _InterlockedAdd((volatile signed __int32 *)(v57 + 16), 0xFFFFFFFF);
    ExReleasePushLockSharedEx((PULONG_PTR)v57, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, v12, 2);
  }
  if ( !ObjectA )
  {
    v32 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)this, v12, -1073741811LL);
    WdLogGlobalForLineNumber = 7976;
    goto LABEL_50;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(ObjectA + 136) - 44LL) & 2) != 0 )
  {
    v66 = *((_QWORD *)this[5] + 11);
    if ( v66 )
    {
      if ( !(*(unsigned int (**)(void))(v66 + 224))() )
      {
        v32 = -1073741790;
        WdLogSingleEntry1(4LL, -1073741790LL);
        WdLogGlobalForLineNumber = 7995;
        goto LABEL_50;
      }
    }
  }
  v17 = *(unsigned int *)(ObjectA + 132);
  if ( (_DWORD)v17 != *(_DWORD *)(a2 + 8) )
  {
    v32 = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)this, v17, *(unsigned int *)(a2 + 8), -1073741811LL);
    v85 = *(unsigned int *)(a2 + 8);
    v84 = *(unsigned int *)(ObjectA + 132);
    WdLogGlobalForLineNumber = 8007;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Caller specified incorrect number of allocations, should have been 0x%I64x but was 0x%I64x, returning 0x%I64x",
      (__int64)this,
      v84,
      v85,
      -1073741811LL,
      0LL);
    goto LABEL_50;
  }
  if ( (*(_DWORD *)(ObjectA + 12) & 4) != 0 )
  {
    v32 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    v54 = L"Device 0x%I64x: PrivateRuntimeData has been marked as invalid, returning 0x%I64x";
    WdLogGlobalForLineNumber = 8018;
LABEL_54:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v54, (__int64)this, -1073741811LL, 0LL, 0LL, 0LL);
    goto LABEL_50;
  }
  if ( !v14 )
  {
    v18 = *(unsigned int *)(ObjectA + 112);
    if ( *(_DWORD *)(a2 + 32) != (_DWORD)v18 )
    {
      v32 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, *(unsigned int *)(a2 + 32), v18, -1073741811LL);
      WdLogGlobalForLineNumber = 8032;
      goto LABEL_50;
    }
    if ( (_DWORD)v18 )
    {
      memmove(*(void **)(a2 + 24), *(const void **)(ObjectA + 104), (unsigned int)v18);
    }
  }
  v19 = 96LL * *(unsigned int *)(a2 + 8);
  if ( !is_mul_ok(*(unsigned int *)(a2 + 8), 0x60uLL) )
  {
    v19 = -1LL;
  }
  v20 = (D3DDDI_ALLOCATIONINFO *)operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
  v21 = *(unsigned int *)(a2 + 8);
  v22 = v20;
  v95 = v20;
  if ( !v20 )
  {
    WdLogSingleEntry3(3LL, (__int64)this, v21, -1073741801LL);
    WdLogGlobalForLineNumber = 8051;
    goto LABEL_49;
  }
  v23 = *(_DWORD *)a2;
  v24 = *(D3DKMT_CREATESTANDARDALLOCATION **)(a2 + 40);
  v25 = *(unsigned int *)(a2 + 48);
  v100.NumAllocations = v21;
  v100.hDevice = v23;
  v100.pStandardAllocation = v24;
  v100.PrivateDriverDataSize = v25;
  v100.hGlobalShare = v12;
  v100.pAllocationInfo = v22;
  v100.Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&v100.Flags & 0xFFEFFF3F | (32
                                                                                   * (*(_DWORD *)(ObjectA + 12) & 0x8000)) | 1);
  if ( !v14 )
  {
    v53 = *(_DWORD *)(ObjectA + 128);
    if ( (_DWORD)v25 != v53 )
    {
      v32 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, v25, v53, -1073741811LL);
      WdLogGlobalForLineNumber = 8078;
      goto LABEL_50;
    }
  }
  if ( (_DWORD)v25 )
  {
    memmove(v24, *(const void **)(ObjectA + 120), v25);
    v22 = (D3DDDI_ALLOCATIONINFO *)v95;
  }
  v26 = *(char **)(a2 + 56);
  v27 = 0;
  v28 = *(_QWORD **)(ObjectA + 136);
  v29 = (int *)(a2 + 64);
  v30 = 0;
  while ( 1 )
  {
    v88 = v26;
    if ( v27 >= *(_DWORD *)(a2 + 8) )
    {
      break;
    }
    v47 = *((_DWORD *)v28 - 2);
    if ( v47 + v30 < v30 )
    {
      v32 = -1073741675;
      WdLogSingleEntry2(3LL, (__int64)this, -1073741675LL);
      WdLogGlobalForLineNumber = 8104;
      goto LABEL_50;
    }
    v29 = (int *)(a2 + 64);
    if ( v47 + v30 > *(_DWORD *)(a2 + 64) )
    {
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
      WdLogGlobalForLineNumber = 8113;
LABEL_49:
      v32 = -1073741801;
LABEL_50:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v90);
      goto LABEL_39;
    }
    v48 = (const void *)*(v28 - 2);
    if ( v48 )
    {
      memmove(v26, v48, v47);
      v26 = v88;
      v22 = (D3DDDI_ALLOCATIONINFO *)v95;
    }
    v49 = 96LL * v27;
    *(D3DKMT_HANDLE *)((char *)&v22->hAllocation + v49) = 0;
    *(const void **)((char *)&v22->pSystemMem + v49) = 0LL;
    v50 = *((_DWORD *)v28 - 11);
    *(UINT *)((char *)&v22->Flags.Value + v49) = 0;
    *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&v22->VidPnSourceId + v49) = (v50 >> 6) & 0xF;
    v51 = *((_DWORD *)v28 - 11);
    *(void **)((char *)&v22->pPrivateDriverData + v49) = v26;
    *(UINT *)((char *)&v22->Flags.Value + v49) = v51 & 1 | (((v51 | (v51 >> 12)) & 2) != 0);
    *(UINT *)((char *)&v22->PrivateDriverDataSize + v49) = *((_DWORD *)v28 - 2);
    v52 = *((unsigned int *)v28 - 2);
    v26 += v52;
    v28 = (_QWORD *)*v28;
    v30 = v52 + v86;
    v86 += v52;
    ++v27;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v90);
  Allocation = DXGDEVICE::CreateAllocation(
                 this,
                 (_EX_RUNDOWN_REF *)&v100,
                 0,
                 1,
                 0LL,
                 0LL,
                 v92,
                 a5,
                 v93,
                 v96,
                 v97,
                 0LL,
                 0LL,
                 0LL,
                 0,
                 0LL);
  v32 = Allocation;
  if ( Allocation < 0 )
  {
    WdLogSingleEntry1(3LL, Allocation);
    WdLogGlobalForLineNumber = 8144;
    goto LABEL_39;
  }
  hResource = v100.hResource;
  if ( !v100.hResource )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8149;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"KMCreateAlloc.hResource != 0", 8149LL, 0LL, 0LL, 0LL, 0LL);
    hResource = v100.hResource;
    v29 = (int *)(a2 + 64);
  }
  v34 = 0;
  v35 = *(_DWORD **)(a2 + 16);
  *v29 = v86;
  v36 = *(unsigned int *)(a2 + 8);
  *(_DWORD *)(a2 + 68) = hResource;
  if ( (_DWORD)v36 )
  {
    do
    {
      v37 = v34++;
      *v35 = *(&v100.pAllocationInfo->hAllocation + 24 * v37);
      v35 += 20;
      *((_QWORD *)v35 - 9) = *(_QWORD *)(a2 + 56)
                           + (unsigned int)(*((_DWORD *)&v100.pAllocationInfo->pPrivateDriverData + 24 * v37)
                                          - *(_DWORD *)(a2 + 56));
      *(v35 - 16) = *(&v100.pAllocationInfo->PrivateDriverDataSize + 24 * v37);
      v36 = *(unsigned int *)(a2 + 8);
    }
    while ( v34 < (unsigned int)v36 );
  }
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    v38 = 4 * v36;
    if ( !is_mul_ok(v36, 4uLL) )
    {
      v38 = -1LL;
    }
    v89 = operator new[](v38, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v89 )
    {
      v32 = -1073741801;
      goto LABEL_39;
    }
    if ( (*(_DWORD *)(ObjectA + 12) & 8) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8178;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"!pSharedResource->m_NtSecuritySharing || pSharedAllocObject",
        8178LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v39 = *(_DWORD *)(ObjectA + 12) >> 3;
    v40 = *((_QWORD *)this[2] + 2);
    v41 = *v29;
    v42 = *(unsigned int *)(a2 + 8);
    LODWORD(v94) = v41;
    if ( (v39 & 1) != 0 )
    {
      v43 = MEMORY[0x28];
    }
    else
    {
      v43 = *(_DWORD *)(ObjectA + 28);
    }
    v87 = v43;
    *(_OWORD *)P = 0LL;
    v44 = v39 & 1;
    v103 = 0;
    DXGVMBUSMESSAGE::InitializeMessage(
      (DXGVMBUSMESSAGE *)P,
      (struct DXG_VMBUS_CHANNEL_BASE *)(v40 + 4712),
      0x30u,
      0LL,
      0LL,
      0LL);
    v45 = P[0];
    if ( !P[0] )
    {
      if ( P[1] && P[1] != &v104 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
      goto LABEL_37;
    }
    v45[2] = DXGPROCESS::GetHostProcess(Current);
    *((_BYTE *)v45 + 12) = 0;
    v45[3] &= 0x1FFu;
    *(_QWORD *)v45 = 0LL;
    *((_QWORD *)v45 + 2) = 32LL;
    v45[6] = *((_DWORD *)this + 118);
    v45[8] = v87;
    v45[10] = v94;
    *((_BYTE *)v45 + 28) = v44;
    v45[9] = v42;
    if ( (unsigned int)v42 >= 0x8000 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 10583;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NumAllocatoins is invalid",
        10583LL,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      v32 = -1073741811;
      goto LABEL_38;
    }
    v67 = (char *)operator new[]((4 * (_DWORD)v42 + 15) & 0xFFFFFFF8, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v68 = v67;
    if ( !v67 )
    {
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
LABEL_37:
      v32 = -1073741801;
LABEL_38:
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v89);
      goto LABEL_39;
    }
    v91 = (4 * v42 + 15) & 0xFFFFFFF8;
    v69 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)(v40 + 4712),
            (struct DXGVMBUSMESSAGE *)P,
            v67,
            &v91);
    if ( v69 < 0
      || (v69 = -1073741823, v91 < ((4 * (_DWORD)v42 + 15) & 0xFFFFFFF8))
      || (v69 = *((_DWORD *)v68 + 1), v69 < 0) )
    {
      WdLogSingleEntry1(2LL, v69);
      v73 = 0;
      WdLogGlobalForLineNumber = 10617;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendOpenResource failed: 0x%I64x",
        v69,
        0LL,
        0LL,
        0LL,
        0LL);
      v70 = 0;
    }
    else
    {
      v70 = *(_DWORD *)v68;
      if ( (_DWORD)v42 )
      {
        v71 = v89;
        v72 = v42;
        do
        {
          *v71 = *(_DWORD *)((char *)v71 + v68 + 8 - (_BYTE *)v89);
          ++v71;
          --v72;
        }
        while ( v72 );
      }
      v73 = 0;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v68);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    v32 = v69;
    if ( v69 < 0 )
    {
      goto LABEL_38;
    }
    v61 = Current;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v101, (struct _KTHREAD **)Current);
    v62 = (*(_DWORD *)(a2 + 68) >> 6) & 0xFFFFFF;
    if ( v62 < *((_DWORD *)v61 + 74) )
    {
      v63 = *((_QWORD *)v61 + 35);
      if ( ((*(_DWORD *)(a2 + 68) >> 25) & 0x60) == (*(_BYTE *)(v63 + 16LL * v62 + 8) & 0x60)
        && (*(_DWORD *)(v63 + 16LL * v62 + 8) & 0x2000) == 0 )
      {
        v64 = *(_DWORD *)(v63 + 16LL * v62 + 8) & 0x1F;
        if ( v64 )
        {
          if ( v64 == 4 )
          {
            v65 = *(_EX_RUNDOWN_REF **)(v63 + 16LL * v62);
LABEL_75:
            DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v97, v65);
            if ( v97 )
            {
              *((_DWORD *)v97 + 5) = v70;
              while ( v73 < *(_DWORD *)(a2 + 8) )
              {
                v74 = (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 80LL * v73) >> 6) & 0xFFFFFF;
                if ( v74 < *((_DWORD *)v61 + 74)
                  && (v75 = *((_QWORD *)v61 + 35),
                      ((*(_DWORD *)(*(_QWORD *)(a2 + 16) + 80LL * v73) >> 25) & 0x60) == (*(_BYTE *)(v75 + 16LL * v74 + 8) & 0x60))
                  && (*(_DWORD *)(v75 + 16LL * v74 + 8) & 0x2000) == 0
                  && (v76 = *(_DWORD *)(v75 + 16LL * v74 + 8) & 0x1F) != 0 )
                {
                  if ( v76 == 5 )
                  {
                    v77 = *(_EX_RUNDOWN_REF **)(v75 + 16LL * v74);
                  }
                  else
                  {
                    WdLogSingleEntry0(2LL);
                    WdLogGlobalForLineNumber = 318;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Handle type mismatch",
                      318LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    v77 = 0LL;
                  }
                }
                else
                {
                  v77 = 0LL;
                }
                DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v93, v77);
                v78 = v93;
                if ( !v93 )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 8206;
                  v32 = -1073741811;
                  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v93);
                  break;
                }
                v79 = *((_DWORD *)v89 + v73);
                *((_BYTE *)v93 + 128) |= 4u;
                *((_DWORD *)v78 + 5) = v79;
                LODWORD(v92) = v79;
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
                {
                  v80 = *((_QWORD *)v78 + 5);
                  if ( v80 )
                  {
                    v94 = *(_QWORD *)(v80 + 48);
                  }
                  else
                  {
                    v94 = 0LL;
                  }
                  v99 = *((unsigned int *)v78 + 4);
                  if ( v80 )
                  {
                    v96 = *(unsigned int **)(v80 + 56);
                  }
                  else
                  {
                    v96 = 0LL;
                  }
                  v81 = *((_QWORD *)this[2] + 2);
                  CurrentProcessId = PsGetCurrentProcessId();
                  McTemplateK0ppppppppppppq_EtwWriteTransfer(
                    (__int64)v96,
                    &EventCreateDeviceAllocation,
                    v83,
                    CurrentProcessId,
                    this,
                    v81,
                    v78);
                }
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v93);
                v61 = Current;
                ++v73;
              }
            }
            else
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 8195;
              v32 = -1073741811;
            }
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v97);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v101);
            goto LABEL_38;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v65 = 0LL;
    goto LABEL_75;
  }
LABEL_39:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v95);
  return v32;
}
