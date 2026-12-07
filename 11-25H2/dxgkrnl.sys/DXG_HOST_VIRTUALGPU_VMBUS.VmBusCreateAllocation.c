/*
 * XREFs of ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@@@YAPEAUDXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEA_K@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmGetDevicePagingQueue@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@IPEAPEAUVIDMM_PAGING_QUEUE@@PEAPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmMakeResident@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K3@Z
 *     ?VidMmWaitForFences@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateAllocation(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  char v2; // si
  __int64 v3; // r14
  struct DXGPROCESS *Current; // rax
  unsigned __int64 v5; // r9
  __int64 v6; // rax
  const wchar_t *v7; // r9
  unsigned int v8; // edx
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ebx
  unsigned int v15; // edx
  unsigned int v16; // edi
  unsigned int v17; // r11d
  SIZE_T v18; // rax
  SIZE_T v19; // rax
  _DWORD *v20; // r12
  unsigned int v21; // r13d
  UINT v22; // ecx
  unsigned int v23; // edx
  D3DKMT_CREATEALLOCATIONFLAGS v24; // ecx
  char *pAllocationInfo; // r8
  unsigned int i; // edi
  __int64 v27; // rdx
  UINT v28; // ecx
  int v29; // eax
  char Flags; // al
  __int64 v31; // rdi
  char *v32; // r13
  unsigned int v33; // ebx
  unsigned int v34; // eax
  __int64 v35; // r8
  int v36; // ecx
  _EX_RUNDOWN_REF *v37; // rdx
  _EX_RUNDOWN_REF *v38; // r8
  __int64 v39; // rdi
  __int64 v40; // r9
  int v41; // edx
  int v42; // ecx
  int v43; // edx
  int v44; // ecx
  int v45; // edx
  int v46; // ecx
  int v47; // edx
  int v48; // ecx
  int v49; // edx
  int v50; // ecx
  int v51; // edx
  int v52; // ecx
  D3DDDI_ALLOCATIONINFO *v53; // rdx
  char *v54; // rbx
  __int64 v55; // r8
  char v56; // cl
  struct DXGDEVICE *Count; // rbx
  __int64 v58; // r9
  __int64 v59; // rdi
  struct VIDMM_DEVICE *v60; // rdx
  int Resident; // eax
  __int64 v62; // rbx
  unsigned int v63; // ebx
  unsigned int v64; // ebx
  __int64 v65; // rbx
  unsigned int v67; // [rsp+58h] [rbp-B0h]
  unsigned int v68; // [rsp+58h] [rbp-B0h]
  unsigned int v69; // [rsp+60h] [rbp-A8h]
  UINT v70; // [rsp+60h] [rbp-A8h]
  char *v71; // [rsp+60h] [rbp-A8h]
  _EX_RUNDOWN_REF *v72; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v73; // [rsp+70h] [rbp-98h]
  unsigned int v74; // [rsp+74h] [rbp-94h]
  struct DXGPROCESS *v75; // [rsp+78h] [rbp-90h]
  void *v76; // [rsp+80h] [rbp-88h]
  struct VIDMM_PAGING_QUEUE *v77; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v78; // [rsp+90h] [rbp-78h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v79; // [rsp+98h] [rbp-70h] BYREF
  void *v80; // [rsp+A0h] [rbp-68h]
  struct _D3DKMT_CREATEALLOCATION v81; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v82; // [rsp+F8h] [rbp-10h]
  __int64 v83; // [rsp+100h] [rbp-8h]
  unsigned __int64 v84; // [rsp+108h] [rbp+0h] BYREF
  struct DXGADAPTER_VMBUS_PACKET *v85; // [rsp+110h] [rbp+8h]
  _BYTE v86[16]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v87[160]; // [rsp+128h] [rbp+20h] BYREF

  v85 = a1;
  v2 = 0;
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_ACQUIREKEYEDMUTEXSYNC>((__int64)a1);
  if ( !v3 )
  {
    return 0;
  }
  Current = DXGPROCESS::GetCurrent();
  v5 = *(unsigned int *)(v3 + 40);
  v75 = Current;
  v83 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL);
  v73 = *((_DWORD *)a1 + 38);
  if ( !(_DWORD)v5 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 1295LL;
    goto LABEL_85;
  }
  if ( (*(_DWORD *)(v3 + 44) & 0x1000) == 0 )
  {
    v8 = 12 * v5;
    if ( 12 * v5 > 0xFFFFFFFF )
    {
      WdLogSingleEntry0(2LL);
      v6 = 1308LL;
LABEL_85:
      v7 = L"Invalid packet size";
      goto LABEL_86;
    }
    v9 = *((unsigned int *)a1 + 36);
    if ( v9 - 64 < (unsigned __int64)v8 )
    {
      WdLogSingleEntry0(2LL);
      v6 = 1314LL;
      goto LABEL_85;
    }
    v10 = v8 + 64;
    v11 = *(_DWORD *)(v3 + 32);
    v67 = v10;
    if ( (unsigned int)v9 - v10 < v11 )
    {
      WdLogSingleEntry0(2LL);
      v6 = 1320LL;
      goto LABEL_85;
    }
    v12 = v11 + v10;
    v13 = *(_DWORD *)(v3 + 36);
    v69 = v12;
    if ( (unsigned int)v9 - v12 < v13 )
    {
      WdLogSingleEntry0(2LL);
      v6 = 1326LL;
      goto LABEL_85;
    }
    v14 = v13 + v12;
    v15 = 0;
    v16 = v14;
    while ( v15 < (unsigned int)v5 )
    {
      v17 = *(_DWORD *)(v3 + 12LL * v15 + 68);
      if ( (unsigned int)v9 - v16 < v17 )
      {
        WdLogSingleEntry0(2LL);
        v6 = 1337LL;
        goto LABEL_85;
      }
      v16 += v17;
      ++v15;
    }
    v18 = 96 * v5;
    if ( !is_mul_ok(v5, 0x60uLL) )
    {
      v18 = -1LL;
    }
    v80 = operator new[](v18, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v80 )
    {
      WdLogSingleEntry0(2LL);
      v6 = 1348LL;
      v7 = L"Failed to allocate pAllocationInfo";
      goto LABEL_86;
    }
    v19 = 8LL * *(unsigned int *)(v3 + 40);
    v20 = 0LL;
    if ( !is_mul_ok(*(unsigned int *)(v3 + 40), 8uLL) )
    {
      v19 = -1LL;
    }
    v76 = operator new[](v19, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v76 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1356;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate pAllocationSizes",
        1356LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_83;
    }
    LODWORD(v72) = 72 * *(_DWORD *)(v3 + 40) + 16;
    v21 = v16 + (_DWORD)v72 - v14;
    v74 = v21;
    v20 = operator new[](v21, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( !v20 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1366;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to allocate pOutput",
        1366LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_83;
    }
    memset(&v81, 0, sizeof(v81));
    v22 = *(_DWORD *)(v3 + 32);
    v81.hDevice = *(_DWORD *)(v3 + 24);
    v81.hResource = *(_DWORD *)(v3 + 28);
    if ( v22 )
    {
      v81.PrivateRuntimeDataSize = v22;
      v81.pPrivateRuntimeData = (const void *)(v3 + v67);
    }
    v23 = *(_DWORD *)(v3 + 36);
    if ( v23 )
    {
      v81.PrivateDriverDataSize = *(_DWORD *)(v3 + 36);
      v81.pStandardAllocation = (D3DKMT_CREATESTANDARDALLOCATION *)(v3 + v69);
    }
    v24 = *(D3DKMT_CREATEALLOCATIONFLAGS *)(v3 + 44);
    pAllocationInfo = (char *)v80;
    v81.NumAllocations = *(_DWORD *)(v3 + 40);
    v81.hPrivateRuntimeResourceHandle = *(HANDLE *)(v3 + 48);
    v81.pAllocationInfo = (D3DDDI_ALLOCATIONINFO *)v80;
    v81.Flags = v24;
    if ( (*(_DWORD *)&v24 & 0x10000) != 0 )
    {
      if ( v23 < 0x18 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1393;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Standard allocation does not have valid data",
          1393LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_83;
      }
      v81.PrivateDriverDataSize = 0;
    }
    for ( i = 0; i < *(_DWORD *)(v3 + 40); ++i )
    {
      v27 = 96LL * i;
      v28 = *(_DWORD *)(v3 + 12LL * i + 68);
      v70 = v28;
      if ( (*(_DWORD *)(v3 + 44) & 0x20) != 0 )
      {
        *(_QWORD *)&pAllocationInfo[v27 + 8] = 4096LL;
        pAllocationInfo = (char *)v81.pAllocationInfo;
      }
      *(_DWORD *)&pAllocationInfo[v27 + 32] = *(_DWORD *)(v3 + 12LL * i + 64);
      *(UINT *)((char *)&v81.pAllocationInfo->PrivateDriverDataSize + v27) = v28;
      if ( v28 )
      {
        *(void **)((char *)&v81.pAllocationInfo->pPrivateDriverData + v27) = (void *)(v3 + v14);
      }
      if ( v73 >= 0x1E && (*(_BYTE *)(v3 + 56) & 2) != 0 )
      {
        if ( (*(UINT *)((_BYTE *)&v81.pAllocationInfo->Flags.Value + v27) & 1) == 0 || *(_DWORD *)(v3 + 40) != 1 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1419;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"bVidPnSourceIsActuallyHostVidPnTarget must be used only with swapchain buffer",
            1419LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_83;
        }
        if ( (int)DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(
                    *(_DWORD *)(v3 + 24),
                    *(_DWORD *)(v3 + 12LL * i + 72),
                    (unsigned int *)((char *)&v81.pAllocationInfo->VidPnSourceId + v27)) < 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1428;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Fail to locate VidPnSourceId",
            1428LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_83;
        }
      }
      else
      {
        *(D3DDDI_VIDEO_PRESENT_SOURCE_ID *)((char *)&v81.pAllocationInfo->VidPnSourceId + v27) = *(_DWORD *)(v3 + 12LL * i + 72);
      }
      v14 += v70;
      pAllocationInfo = (char *)v81.pAllocationInfo;
    }
    v29 = DxgkCreateAllocationInternal(&v81, (struct DXGRESOURCE *)v76, (__int64)pAllocationInfo);
    if ( v29 < 0 )
    {
      v65 = v29;
      WdLogSingleEntry1(2LL, v29);
      WdLogGlobalForLineNumber = 1550;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create allocation: 0x%I64x",
        v65,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      Flags = (char)v81.Flags;
      *v20 = v81.Flags;
      if ( (Flags & 0x40) != 0 )
      {
        if ( v81.hGlobalShare )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1446;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"NULL == Args.hGlobalShare",
            1446LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        v20[2] = v81.hGlobalShare;
      }
      v20[1] = v81.hResource;
      v31 = 0LL;
      v71 = (char *)v20 + (unsigned int)v72;
      v68 = 0;
      if ( *(_DWORD *)(v3 + 40) )
      {
        v32 = (char *)v75 + 248;
        while ( 1 )
        {
          v82 = 96 * v31;
          v33 = *(&v81.pAllocationInfo->hAllocation + 24 * v31);
          DXGPUSHLOCK::AcquireShared((PULONG_PTR)v32);
          v34 = (v33 >> 6) & 0xFFFFFF;
          if ( v34 < *((_DWORD *)v75 + 74) )
          {
            v35 = *((_QWORD *)v75 + 35);
            if ( ((v33 >> 25) & 0x60) == (*(_BYTE *)(v35 + 16LL * v34 + 8) & 0x60)
              && (*(_DWORD *)(v35 + 16LL * v34 + 8) & 0x2000) == 0 )
            {
              v36 = *(_DWORD *)(v35 + 16LL * v34 + 8) & 0x1F;
              if ( v36 )
              {
                if ( v36 == 5 )
                {
                  v37 = *(_EX_RUNDOWN_REF **)(v35 + 16LL * v34);
                  goto LABEL_65;
                }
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
              }
            }
          }
          v37 = 0LL;
LABEL_65:
          DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v72, v37);
          _InterlockedAdd((volatile signed __int32 *)v32 + 4, 0xFFFFFFFF);
          ExReleasePushLockSharedEx((PULONG_PTR)v32, 0);
          KeLeaveCriticalRegion();
          v38 = v72;
          v39 = 9 * v31;
          v40 = v82;
          v41 = v20[2 * v39 + 6] ^ (*(_DWORD *)(v72[6].Count + 4) ^ v20[2 * v39 + 6]) & 1;
          v20[2 * v39 + 6] = v41;
          v42 = v41 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v41) & 2;
          v20[2 * v39 + 6] = v42;
          v43 = v42 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v42) & 4;
          v20[2 * v39 + 6] = v43;
          v44 = v43 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v43) & 8;
          v20[2 * v39 + 6] = v44;
          v45 = v44 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v44) & 0x20;
          v20[2 * v39 + 6] = v45;
          v46 = v45 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v45) & 0x800;
          v20[2 * v39 + 6] = v46;
          v47 = v46 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v46) & 0x1000;
          v20[2 * v39 + 6] = v47;
          v48 = v47 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v47) & 0x2000;
          v20[2 * v39 + 6] = v48;
          v49 = v48 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v48) & 0x4000;
          v20[2 * v39 + 6] = v49;
          v50 = v49 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v49) & 0x40000;
          v20[2 * v39 + 6] = v50;
          v51 = v50 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v50) & 0x80000;
          v20[2 * v39 + 6] = v51;
          v52 = v51 ^ (*(_DWORD *)(v38[6].Count + 4) ^ v51) & 0x100000;
          v53 = v81.pAllocationInfo;
          v20[2 * v39 + 6] = v52;
          v20[2 * v39 + 4] = *(D3DKMT_HANDLE *)((char *)&v53->hAllocation + v40);
          v20[2 * v39 + 5] = *(_DWORD *)(v3 + 12LL * v68 + 68);
          *(_QWORD *)&v20[2 * v39 + 8] = *((_QWORD *)v76 + v68);
          memmove(
            v71,
            *(const void **)((char *)&v53->pPrivateDriverData + v40),
            *(unsigned int *)(v3 + 12LL * v68 + 68));
          v54 = (char *)&v20[2 * v39];
          v71 += *(unsigned int *)(v3 + 12LL * v68 + 68);
          *((_QWORD *)v54 + 5) = *(_QWORD *)(v72[6].Count + 16);
          ADAPTER_RENDER::DdiDescribeAllocation(
            *(ADAPTER_RENDER **)(v83 + 3176),
            (struct _DXGKARG_DESCRIBEALLOCATION *)(v54 + 40),
            v55);
          *((_QWORD *)v54 + 5) = 0LL;
          v56 = *(_BYTE *)(v3 + 56) & 1;
          if ( v73 < 0x1E )
          {
            v56 = *(_BYTE *)(v3 + 56);
          }
          if ( v56 )
          {
            Count = (struct DXGDEVICE *)v72[1].Count;
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
              (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v86,
              Count);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v87, (__int64)Count, 0, v58, 0);
            if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v87, 0LL) >= 0
              && DXGDEVICE::UmdManagesResidency(Count) )
            {
              v59 = *((_QWORD *)Count + 2);
              v60 = (struct VIDMM_DEVICE *)*((_QWORD *)Count + 99);
              v77 = 0LL;
              v79 = 0LL;
              VIDMM_EXPORT::VidMmGetDevicePagingQueue(*(VIDMM_EXPORT **)(v59 + 760), v60, 0, &v77, &v79);
              v78 = 0LL;
              v84 = 0LL;
              Resident = VIDMM_EXPORT::VidMmMakeResident(
                           *(VIDMM_EXPORT **)(v59 + 760),
                           *(struct VIDMM_GLOBAL **)(v59 + 768),
                           v77,
                           (struct VIDMM_MULTI_ALLOC **)&v72[3],
                           1u,
                           3u,
                           &v78,
                           &v84);
              if ( Resident >= 0 )
              {
                if ( Resident == 259 )
                {
                  VIDMM_EXPORT::VidMmWaitForFences(
                    *(VIDMM_EXPORT **)(v59 + 760),
                    *(struct VIDMM_GLOBAL **)(v59 + 768),
                    &v79,
                    &v78);
                }
              }
              else
              {
                v62 = Resident;
                WdLogSingleEntry1(2LL, Resident);
                WdLogGlobalForLineNumber = 1524;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to make staging allocation resident. Returning 0x%I64x",
                  v62,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v87);
            DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v86);
          }
          v63 = *(&v81.pAllocationInfo->hAllocation + 24 * v68);
          DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v32);
          v64 = (v63 >> 6) & 0xFFFFFF;
          if ( v64 < *((_DWORD *)v75 + 74) )
          {
            *(_DWORD *)(*((_QWORD *)v75 + 35) + 16LL * v64 + 8) &= ~0x4000u;
          }
          *((_QWORD *)v32 + 1) = 0LL;
          ExReleasePushLockExclusiveEx((PULONG_PTR)v32, 0);
          KeLeaveCriticalRegion();
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v72);
          v31 = v68 + 1;
          v68 = v31;
          if ( (unsigned int)v31 >= *(_DWORD *)(v3 + 40) )
          {
            v21 = v74;
            break;
          }
        }
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v85 + 16), v20, v21);
      v2 = 1;
    }
LABEL_83:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v80);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v76);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v20);
    return v2;
  }
  WdLogSingleEntry0(2LL);
  v6 = 1301LL;
  v7 = L"OpenCrossAdapter is not supported";
LABEL_86:
  WdLogGlobalForLineNumber = v6;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
  return 0;
}
