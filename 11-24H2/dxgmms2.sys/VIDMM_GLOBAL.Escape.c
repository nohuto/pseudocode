/*
 * XREFs of ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 * Callers:
 *     VidMmEscape
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ApertureCorruptionCheck@VIDMM_GLOBAL@@QEBAJ_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 *     ?GetVads@CVirtualAddressAllocator@@QEAAXPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?PerformDefragmentationEscape@VIDMM_GLOBAL@@QEAAXW4_D3DKMT_DEFRAG_ESCAPE_OPERATION@@IPEA_K111@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?VidMmFlushWorkerThread@@YAXPEAUVIDMM_WORKER_THREAD@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall VIDMM_GLOBAL::Escape(
        struct _KTHREAD **this,
        struct VIDMM_DEVICE *a2,
        struct _D3DKMT_VIDMM_ESCAPE *a3,
        char a4)
{
  unsigned int v7; // esi
  __int64 v8; // r8
  unsigned __int64 *v9; // r9
  D3DKMT_VIDMMESCAPETYPE Type; // edx
  __int32 v11; // edx
  __int32 v12; // edx
  __int32 v13; // edx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  ULONG v18; // ecx
  D3DKMT_HANDLE v19; // edx
  UINT v20; // r8d
  __int32 v21; // edx
  __int32 v22; // edx
  __int32 v23; // edx
  UINT64 v24; // rdx
  struct DXGPROCESS *Current; // rax
  struct _KTHREAD *v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // r14
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  HANDLE hProcess; // r9
  UINT64 NtHandle; // r10
  VIDMM_GLOBAL **v34; // rdx
  VIDMM_GLOBAL *v35; // rcx
  unsigned int i; // r8d
  __int64 v37; // rax
  __int64 v38; // rcx
  VIDMM_GLOBAL *v39; // rax
  D3DKMT_VAD_ESCAPE_COMMAND Command; // eax
  __int64 Value; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r10
  __int64 v48; // r9
  __int64 v49; // r11
  unsigned __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rax
  VIDMM_PROCESS *v53; // rcx
  struct _KTHREAD **VirtualAddressAllocator; // rax
  _BYTE v55[24]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v56[24]; // [rsp+68h] [rbp-80h] BYREF
  _DWORD v57[24]; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int8 v58; // [rsp+F8h] [rbp+10h]

  v7 = -1073741811;
  memset(v57, 0, 0x58uLL);
  Type = a3->Type;
  if ( a3->Type > D3DKMT_VIDMMESCAPETYPE_SET_TRIM_INTERVALS )
  {
    v21 = Type - 14;
    if ( !v21 )
    {
      v26 = *this;
      if ( a3->SetFault.Value )
      {
        VidMmFlushWorkerThread(v26);
      }
      else
      {
        KeSetEvent(*((PRKEVENT *)v26 + 3), 0, 0);
      }
      v7 = 0;
LABEL_31:
      if ( v7 != -1073741811 )
      {
        return v7;
      }
LABEL_32:
      DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v56, this + 5135);
      switch ( a3->Type )
      {
        case D3DKMT_VIDMMESCAPETYPE_GET_VAD_INFO:
          Command = a3->GetVads.Command;
          if ( Command == D3DKMT_VAD_ESCAPE_GET_SEGMENT_CAPS )
          {
            Value = a3->SetFault.Value;
            if ( (unsigned int)Value >= *((_DWORD *)this + 1736) )
            {
              a3->GetVads.Status = STATUS_INVALID_PARAMETER;
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 17995;
              goto LABEL_69;
            }
            v42 = 0LL;
            v43 = *((_QWORD *)this[5029] + Value);
            a3->Evict.AllocationHandle = *(_DWORD *)(v43 + 64);
            while ( 1 )
            {
              v44 = *(unsigned int *)(v43 + 64);
              if ( (unsigned int)v44 > 0x20 )
              {
                v44 = 32LL;
              }
              if ( (unsigned int)v42 >= v44 )
              {
                break;
              }
              v45 = 3 * v42;
              v46 = *(_QWORD *)(*(_QWORD *)(v43 + 1648) + 8 * v42);
              a3->GetVads.GetSegmentCaps.SegmentCaps[v45 / 3].bAperture = *(_BYTE *)(v46 + 104) & 1;
              *(&a3->GetVads.GetVad.VadAddress + v45) = *(_QWORD *)(v46 + 72);
              *(&a3->GetVads.GetVad.NumMappedRanges + 2 * v45) = *(_DWORD *)(v46 + 416);
              *(&a3->GetVads.GetVad.VadType + 2 * v45) = *(unsigned __int16 *)(v46 + 40);
              a3->GetVads.GetPte.PageTableIndex[2 * v45 + 5] = *(_DWORD *)(v46 + 516);
              a3->GetVads.GetSegmentCaps.SegmentCaps[v45 / 3].bReservedSysMem = (*(_DWORD *)(v46 + 104) & 0x1000) != 0;
              v42 = (unsigned int)(v42 + 1);
            }
          }
          else
          {
            if ( Command != D3DKMT_VAD_ESCAPE_GET_GPUMMU_CAPS )
            {
              v53 = (VIDMM_PROCESS *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
              if ( v53 )
              {
                v53 = (VIDMM_PROCESS *)*((_QWORD *)v53 + 1);
              }
              VirtualAddressAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                                              v53,
                                                              *((_DWORD *)this[3] + 60),
                                                              0xFFFFFFFF);
              if ( !VirtualAddressAllocator )
              {
                goto LABEL_69;
              }
              CVirtualAddressAllocator::GetVads(VirtualAddressAllocator, a3);
              break;
            }
            if ( a3->SetFault.Value >= *((_DWORD *)this + 1736) )
            {
              a3->GetVads.Status = STATUS_INVALID_PARAMETER;
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 18022;
              goto LABEL_69;
            }
            v47 = *((_QWORD *)this[5029] + a3->SetFault.Value);
            v48 = *(_QWORD *)(v47 + 480);
            if ( !v48 )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 18052;
              goto LABEL_69;
            }
            a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.ReadOnlyMemorySupported = *(_BYTE *)v48 & 1;
            a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.NoExecuteMemorySupported = (*(_DWORD *)v48 & 2) != 0;
            a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.ZeroInPteSupported = (*(_DWORD *)v48 & 4) != 0;
            a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.CacheCoherentMemorySupported = (*(_DWORD *)v48 & 0x10) != 0;
            a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.LargePageSupported = (*(_DWORD *)v48 & 0x40) != 0;
            a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.DualPteSupported = (*(_DWORD *)v48 & 0x80) != 0;
            v49 = 0LL;
            HIBYTE(a3->Defrag.TotalCommitted) = HIBYTE(a3->Defrag.TotalCommitted) & 0xFE | (*(_DWORD *)(v48 + 12) != 0);
            a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.AllowNonAlignedLargePageAddress = BYTE1(*(_DWORD *)v48) & 1;
            a3->GetVads.GetVad.NumMappedRanges = *(_DWORD *)(v48 + 8);
            for ( a3->GetVads.GetVad.VadType = *(_DWORD *)(v48 + 16);
                  (unsigned int)v49 < *(_DWORD *)(v48 + 16);
                  *(&a3->GetVads.GetVadRange.OwnerOffset + v50) = *(_QWORD *)(v47 + 8 * v51 + 168) )
            {
              v50 = 5 * v49;
              v51 = 6 * v49;
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.PageTableLevelDesk[v50 / 5].IndexBitCount = *(_DWORD *)(v47 + 48 * v49 + 132);
              v52 = 3 * (v49 + 3);
              v49 = (unsigned int)(v49 + 1);
              *(&a3->GetVads.GetVad.EndAddress + v50) = *(_QWORD *)(v47 + 16 * v52);
              a3->GetVads.GetGpuMmuCaps.GpuMmuCaps.PageTableLevelDesk[v50 / 5].IndexShift = *(_QWORD *)(v47 + 8 * v51 + 152);
              *(&a3->GetVads.GetVadRange.pOwner + v50) = *(_QWORD *)(v47 + 8 * v51 + 160);
            }
          }
          a3->GetVads.Status = 0;
          break;
        case D3DKMT_VIDMMESCAPETYPE_SET_BUDGET:
          v30 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
          if ( v30 )
          {
            v31 = *(_QWORD *)(v30 + 8);
          }
          else
          {
            v31 = 0LL;
          }
          hProcess = a3->Evict.hProcess;
          NtHandle = a3->EvictByNtHandle.NtHandle;
          v34 = *(VIDMM_GLOBAL ***)(*(_QWORD *)(v31 + 16) + 8LL * *((unsigned int *)this[3] + 60));
          if ( v34 )
          {
            v35 = *v34;
            for ( i = 0; i < *((_DWORD *)*v34 + 1736); v35 = *v34 )
            {
              v37 = (unsigned __int16)i++;
              v38 = 304 * v37;
              v39 = v34[2];
              *(_QWORD *)((char *)v39 + v38 + 48) = NtHandle;
              *(_QWORD *)((char *)v39 + v38 + 56) = hProcess;
            }
            VIDMM_GLOBAL::RequestNewBudget(v35, 0);
          }
          break;
        case D3DKMT_VIDMMESCAPETYPE_GET_BUDGET:
          v27 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
          if ( v27 )
          {
            v27 = *(_QWORD *)(v27 + 8);
          }
          v28 = *((unsigned int *)this[3] + 60);
          v29 = *(_QWORD *)(*(_QWORD *)(v27 + 16) + 8 * v28);
          if ( v29 )
          {
            DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v55, (struct _KTHREAD **)(v29 + 48));
            VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim(
              *(VIDMM_GLOBAL ***)(*(_QWORD *)(v27 + 16) + 8 * v28),
              &a3->EvictByNtHandle.NtHandle,
              0,
              1u);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v55);
          }
          else
          {
            a3->EvictByNtHandle.NtHandle = 0LL;
          }
          break;
        default:
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 18099;
LABEL_69:
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v56);
          return v7;
      }
      v7 = 0;
      goto LABEL_69;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 2;
      if ( !v23 )
      {
        Current = DXGPROCESS::GetCurrent();
        if ( !Current || (*((_DWORD *)Current + 102) & 0x1000) == 0 )
        {
          goto LABEL_32;
        }
        v57[10] = a3->SetFault.0;
        v57[0] = 132;
        v15 = VIDMM_GLOBAL::QueueSystemCommandAndWait((VIDMM_GLOBAL *)this, (struct _VIDMM_SYSTEM_COMMAND *)v57, 1);
        goto LABEL_12;
      }
      if ( v23 != 1 )
      {
        goto LABEL_32;
      }
      if ( (Feature_DelayedForceEviction__private_featureState & 0x10) == 0 )
      {
        v58 = Feature_DelayedForceEviction__private_featureState | 1;
        wil_details_FeatureReporting_ReportUsageToService(
          (__int64)&Feature_DelayedForceEviction__private_descriptor,
          Feature_DelayedForceEviction__private_featureState | 1,
          3);
        wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
          v58,
          3,
          (__int64)&Feature_DelayedForceEviction__private_descriptor);
      }
      v24 = qword_140082678 / 10000000;
      qword_140082678 = 10000000 * a3->EvictByNtHandle.NtHandle;
      a3->EvictByNtHandle.NtHandle = v24;
    }
    else
    {
      VIDMM_GLOBAL::PerformDefragmentationEscape((VIDMM_GLOBAL *)this, a3->Defrag.Operation, v8, v9);
    }
    return 0;
  }
  if ( Type == D3DKMT_VIDMMESCAPETYPE_SET_TRIM_INTERVALS )
  {
    v18 = dword_14008252C;
    v19 = dword_140082528;
    v20 = dword_140082520;
    dword_14008252C = a3->Wake.bFlush;
    dword_140082528 = a3->Evict.AllocationHandle;
    dword_140082520 = a3->SuspendProcess.bAllowWakeOnSubmission;
    a3->Evict.AllocationHandle = v19;
    a3->GetVads.GetVadRange.VaRangeIndex = v20;
    a3->SetFault.Value = v18;
    KeSetEvent(*((PRKEVENT *)*this + 3), 0, 0);
    return 0;
  }
  if ( Type == D3DKMT_VIDMMESCAPETYPE_SETFAULT )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 17853;
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"Application should no longer use the SETFAULT command. Instead, use the new process/adapter verifier config",
      17853LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)-1073741823;
  }
  v11 = Type - 1;
  if ( !v11 )
  {
    return 0;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    return 0;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v15 = VIDMM_GLOBAL::ApertureCorruptionCheck((VIDMM_GLOBAL *)this, 0);
LABEL_12:
    v7 = v15;
    goto LABEL_31;
  }
  if ( v13 != 1 )
  {
    goto LABEL_32;
  }
  if ( a4 )
  {
    return 0LL;
  }
  return (unsigned int)-1073741790;
}
