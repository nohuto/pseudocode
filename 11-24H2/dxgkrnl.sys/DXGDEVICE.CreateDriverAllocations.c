/*
 * XREFs of ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsOverlayEnabled@ADAPTER_RENDER@@QEBAEXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGDEVICE::CreateDriverAllocations(
        DXGDEVICE *this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        struct _DXGK_ALLOCATIONINFO *a4,
        struct DXGALLOCATION *a5,
        struct DXGRESOURCE *a6,
        void **a7,
        void **a8,
        void *Src,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a10,
        int a11,
        struct _D3DKMT_CREATESTANDARDALLOCATION *a12)
{
  unsigned int v12; // ebx
  DXGDEVICE *v13; // r13
  struct _DXGK_ALLOCATIONINFO *v14; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 NumAllocations; // rcx
  struct _D3DDDI_ALLOCATIONINFO2 *v19; // rcx
  struct DXGRESOURCE *v20; // r15
  __int64 v21; // rax
  SIZE_T v22; // rax
  const struct _D3DKM_CREATESTANDARDALLOCATION *v23; // r10
  __int64 v24; // rsi
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v27; // rdi
  struct DXGPROCESS *v28; // r15
  struct _KTHREAD **v29; // rbx
  int v30; // r13d
  __int64 v31; // rdx
  __int64 v32; // r8
  KIRQL CurrentIrql; // al
  __int64 v34; // r12
  struct DXGTHREAD *v35; // rdi
  struct DXGTHREAD *v36; // rax
  __int64 v37; // r15
  __int64 v38; // rdx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  struct DXGALLOCATION *v43; // r11
  UINT v44; // ebx
  __int64 v45; // rsi
  __int64 v46; // r9
  int v47; // edx
  __int64 v48; // rdx
  __int64 Value; // r8
  int v50; // edx
  __int64 v51; // rcx
  int v52; // r8d
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // edx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // r8
  const wchar_t *v59; // r9
  unsigned int v60; // r12d
  UINT PrivateDriverDataSize; // r9d
  __int64 v63; // r8
  void *v64; // rcx
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D v65; // eax
  __int64 v66; // r8
  __int64 v67; // rdx
  PVOID v68; // rax
  int v69; // eax
  __int64 v70; // rdx
  struct _DXGK_ALLOCATIONINFO *v71; // rdi
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // r8
  UINT v77; // edx
  UINT v78; // edx
  SIZE_T v79; // rdx
  __int64 v80; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v81; // ecx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // r9d
  int v83; // eax
  unsigned int v84; // edx
  __int64 v85; // r8
  int v86; // edx
  int v87; // ecx
  unsigned int v88; // ecx
  __int64 v89; // rax
  __int64 v90; // rax
  int v91; // edx
  UINT i; // edx
  __int64 v93; // rax
  DXGADAPTER *v94; // rcx
  bool v95; // al
  KIRQL v96; // al
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  unsigned int v100; // eax
  int v101; // ecx
  int v102; // edx
  struct _DXGK_ALLOCATIONINFO *v103; // r8
  unsigned int *pPrivateDriverData; // rcx
  int v105; // edx
  __int64 v106; // rax
  __int64 v107; // r8
  int v108; // [rsp+50h] [rbp-B0h]
  struct _D3DDDI_ALLOCATIONINFO2 *v109; // [rsp+58h] [rbp-A8h]
  unsigned int v111; // [rsp+68h] [rbp-98h]
  void *v112; // [rsp+70h] [rbp-90h] BYREF
  unsigned int Size; // [rsp+78h] [rbp-88h]
  int Size_4; // [rsp+7Ch] [rbp-84h]
  struct _DXGK_ALLOCATIONINFO *v115; // [rsp+80h] [rbp-80h]
  __int64 v116; // [rsp+88h] [rbp-78h]
  int v117; // [rsp+90h] [rbp-70h]
  int v118; // [rsp+94h] [rbp-6Ch]
  struct DXGALLOCATION *v119; // [rsp+98h] [rbp-68h]
  DXGDEVICE *v120; // [rsp+A0h] [rbp-60h]
  struct DXGRESOURCE *v121; // [rsp+A8h] [rbp-58h]
  struct _D3DKMT_CREATESTANDARDALLOCATION *v122; // [rsp+B0h] [rbp-50h]
  int v123; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v124; // [rsp+C0h] [rbp-40h]
  char v125; // [rsp+C8h] [rbp-38h]
  _BYTE v126[8]; // [rsp+D0h] [rbp-30h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-28h] BYREF

  v12 = 0;
  v13 = this;
  v14 = a4;
  v119 = a5;
  v121 = a6;
  v118 = 0;
  v122 = a12;
  v16 = *((_QWORD *)this + 2);
  v120 = this;
  v109 = a3;
  v17 = *(_QWORD *)(v16 + 16);
  v111 = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v17 + 184) )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v17 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3061;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        3061LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    a3 = v109;
  }
  NumAllocations = a2->NumAllocations;
  if ( (_DWORD)NumAllocations )
  {
    do
    {
      v19 = &a3[v12];
      if ( v19->pPrivateDriverData )
      {
        PrivateDriverDataSize = v19->PrivateDriverDataSize;
        v63 = v12;
        a4[v63].PrivateDriverDataSize = PrivateDriverDataSize;
        if ( !a11 || (*(_DWORD *)&a2->Flags & 0x10000) != 0 )
        {
          a4[v63].pPrivateDriverData = v19->pPrivateDriverData;
        }
        else
        {
          v64 = a7[v12];
          a4[v63].pPrivateDriverData = v64;
          memmove(v64, a8[v12], PrivateDriverDataSize);
        }
        a3 = v109;
      }
      NumAllocations = a2->NumAllocations;
      ++v12;
    }
    while ( v12 < (unsigned int)NumAllocations );
    v13 = v120;
    v14 = a4;
  }
  v20 = v121;
  v21 = 0LL;
  v117 = 0;
  if ( v121 )
  {
    v69 = *((_DWORD *)v121 + 1);
    v70 = *((_QWORD *)v121 + 7);
    v117 = 1;
    if ( (v69 & 1) == 0 )
    {
      v116 = v70;
      goto LABEL_11;
    }
    v21 = *(_QWORD *)(v70 + 16);
  }
  v116 = v21;
LABEL_11:
  v22 = a2->PrivateDriverDataSize;
  Size_4 = NumAllocations;
  v115 = v14;
  if ( (_DWORD)v22 && a2->pStandardAllocation )
  {
    Size = v22;
    v68 = operator new[](v22, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v112 = v68;
    if ( !v68 )
    {
      v60 = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)v13, Size, -1073741801LL);
      WdLogGlobalForLineNumber = 3132;
      goto LABEL_68;
    }
    if ( a11 )
    {
      memmove(v68, Src, Size);
    }
    else
    {
      memmove(v68, a2->pStandardAllocation, Size);
    }
  }
  else
  {
    Size = 0;
    v112 = 0LL;
  }
  v23 = a10;
  if ( a10 )
  {
    if ( (*(_DWORD *)a10 & 0x3000) != 0 && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL)) )
    {
      for ( i = 0; i < a2->NumAllocations; v115[v93].Flags.Value |= 0x400u )
      {
        v93 = i++;
        NumAllocations = 88 * v93;
      }
    }
  }
  if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0 )
  {
    goto LABEL_45;
  }
  v24 = *((_QWORD *)v13 + 2);
  v123 = -1;
  v124 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v125 = 1;
    v123 = 5002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(NumAllocations, &EventProfilerEnter, (__int64)a3, 5002);
    }
  }
  else
  {
    v125 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v123, 5002);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v27 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v28 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v28 )
      {
        goto LABEL_20;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v28 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v28 )
      {
        goto LABEL_20;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v28 = v27;
LABEL_20:
  v29 = (struct _KTHREAD **)((char *)v28 + 152);
  v30 = 0;
  if ( !v28 )
  {
    v29 = 0LL;
  }
  if ( v29 && v29[1] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v28 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v29, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v29, v31, v32);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v29, 0);
    }
    v30 = 2;
    v29[1] = KeGetCurrentThread();
  }
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v24 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 16) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v34 = CurrentIrql;
  v35 = 0LL;
  if ( CurrentIrql < 2u && (v36 = DXGTHREAD::GetCurrent(), (v35 = v36) != 0LL) )
  {
    v108 = *((_DWORD *)v36 + 12);
  }
  else
  {
    v108 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v126,
    *(struct DXGADAPTER **)(v24 + 16));
  v37 = (*(int (__fastcall **)(_QWORD, void **))(*(_QWORD *)(v24 + 16) + 472LL))(
          *(_QWORD *)(*(_QWORD *)(v24 + 16) + 288LL),
          &v112);
  if ( v126[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v34 != KeGetCurrentIrql() )
  {
    v96 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v24, v34, v96);
    WdLogGlobalForLineNumber = 295;
  }
  if ( v35 )
  {
    v39 = *((int *)v35 + 12);
    if ( (_DWORD)v39 != v108 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v35 + 12), v108, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 16) + 4852LL));
  v40 = (_QWORD *)WdLogNewEntry5_WdTrace(v39, v38);
  v40[3] = v37;
  v40[4] = v116;
  v40[5] = v115->hAllocation;
  v40[6] = v115->Flags.Value;
  v40[7] = v115->PreferredSegment.Value;
  WdLogGlobalForLineNumber = 302;
  if ( (_DWORD)v37 && (_DWORD)v37 != -1073741811 && (_DWORD)v37 != -1073741801 )
  {
    WdLogSingleEntry1(2LL, v37);
    WdLogGlobalForLineNumber = 304;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v37,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v24 + 16));
  if ( v30 == 2 )
  {
    v29[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v29, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v123);
  if ( v125 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v123);
  }
  v111 = v37;
  if ( (int)v37 >= 0 )
  {
    v13 = v120;
    v14 = a4;
    v20 = v121;
    v23 = a10;
LABEL_45:
    v43 = v119;
    v44 = 0;
    v45 = (__int64)v119;
    while ( 1 )
    {
      if ( v44 >= a2->NumAllocations )
      {
        if ( v20 )
        {
          if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
          {
            v75 = v116;
            v76 = *(_QWORD *)(*((_QWORD *)v20 + 7) + 16LL);
            if ( v76 && v116 && v116 != v76 )
            {
              WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
              v75 = v116;
              WdLogGlobalForLineNumber = 3586;
            }
            *(_QWORD *)(*((_QWORD *)v20 + 7) + 16LL) = v75;
          }
          else
          {
            v73 = *((_QWORD *)v20 + 7);
            v74 = v116;
            if ( v73 && v116 && v73 != v116 )
            {
              WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
              v74 = v116;
              WdLogGlobalForLineNumber = 3601;
            }
            *((_QWORD *)v20 + 7) = v74;
          }
        }
        goto LABEL_67;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0 )
      {
        v103 = &v14[v44];
        if ( v103->PrivateDriverDataSize < 0x40 )
        {
          WdLogSingleEntry0(2LL, v44);
          WdLogGlobalForLineNumber = 3189;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid private driver data size for NoKmdAccess",
            3189LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_104;
        }
        if ( (v109[v44].Flags.Value & 1) != 0 )
        {
          WdLogSingleEntry0(2LL, v44);
          WdLogGlobalForLineNumber = 3195;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Primary cannot be used with NoKmdAccess",
            3195LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_104;
        }
        *(_DWORD *)(v45 + 72) |= 0x200000u;
        *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 0x10000000u;
        pPrivateDriverData = (unsigned int *)v103->pPrivateDriverData;
        v103->Alignment = *(_DWORD *)v103->pPrivateDriverData;
        v103->Size = pPrivateDriverData[2];
        v103->PitchAlignedSize = pPrivateDriverData[4];
        v103->HintedBank.Value = pPrivateDriverData[6];
        v103->PreferredSegment.Value = pPrivateDriverData[7];
        v103->SupportedReadSegmentSet = pPrivateDriverData[8];
        v103->SupportedWriteSegmentSet = pPrivateDriverData[9];
        v103->EvictionSegmentSet = pPrivateDriverData[10];
        v103->MaximumRenamingListLength = pPrivateDriverData[11];
        v103->Flags.Value = pPrivateDriverData[12];
        v103->AllocationPriority = pPrivateDriverData[13];
        *(&v103->AllocationPriority + 1) = pPrivateDriverData[14];
      }
      v46 = v44;
      *(_QWORD *)(*(_QWORD *)(v45 + 48) + 16LL) = v14[v46].hAllocation;
      *(_QWORD *)(*(_QWORD *)(v45 + 48) + 24LL) = v14[v46].pAllocationUsageHint;
      v47 = (v14[v46].Flags.Value & 0x30) != 0 ? 2048 : 0;
      *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) = v47 | *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) & 0xFFFFF7FF;
      v48 = *(_QWORD *)(v45 + 48);
      *(_DWORD *)(v48 + 4) ^= (*(_DWORD *)(v48 + 4) ^ (v14[v46].Flags.Value << 17)) & 0x80000;
      v14[v46].Flags.Value &= 0x807FFFFu;
      Value = v14[v46].Flags.Value;
      if ( *(int *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 2784LL) < 12288 )
      {
        if ( (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
        {
          *(&v14[v46].AllocationPriority + 1) = 0;
        }
      }
      else if ( *(&v14[v46].AllocationPriority + 1) >= 0x40 )
      {
        WdLogSingleEntry0(2LL, v48, Value);
        WdLogGlobalForLineNumber = 3250;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Flags2.Reserved is not zero",
          3250LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_104:
        v60 = -1073741811;
        goto LABEL_68;
      }
      v50 = Value;
      v51 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL);
      if ( (*(_DWORD *)(v51 + 2516) & 0x40) != 0 && *(_BYTE *)(v51 + 3085) )
      {
        v50 = Value | 0x8000;
        v14[v46].Flags.Value = Value | 0x8000;
      }
      v52 = v50;
      if ( (v50 & 0x8000) != 0 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 3086LL) )
      {
        v52 = v50 | 0x10000;
        v14[v44].Flags.Value = v50 | 0x10000;
      }
      if ( v23 )
      {
        if ( (*(_DWORD *)v23 & 0x1000) != 0 )
        {
          v14[v44].Flags.Value = v52 | 0x20000;
        }
        v77 = *((_DWORD *)v23 + 96);
        if ( v77 )
        {
          v14[v44].SupportedWriteSegmentSet = v77;
          v14[v44].PreferredSegment.Value = *((_DWORD *)v23 + 97);
        }
        v78 = *((_DWORD *)v23 + 98);
        if ( v78 )
        {
          v14[v44].Alignment = v78;
        }
        if ( (*(_DWORD *)v23 & 0x2000) != 0 )
        {
          v106 = *((_QWORD *)v43 + 12 * v44 + 6);
          *(_DWORD *)(v106 + 4) |= 0x8000u;
        }
        v79 = *((_QWORD *)v23 + 50);
        if ( v79 )
        {
          v14[v44].Size = v79;
        }
        if ( (*(_DWORD *)v23 & 0x8000) != 0 )
        {
          v14[v44].Flags.Value |= 0x8000u;
        }
        if ( *((_DWORD *)v23 + 4) == 5 )
        {
          v80 = *((_QWORD *)v43 + 12 * v44 + 6);
          *(_DWORD *)(v80 + 4) |= 0x10000u;
          v14[v44].Flags.Value |= 0x8000u;
        }
      }
      Flags = a2->Flags;
      if ( (*(_DWORD *)&Flags & 0x10000) != 0 )
      {
        v71 = &v14[v44];
        v72 = v122->ExistingHeapData.Size;
        if ( v71->Size != v72 )
        {
          WdLogSingleEntry3(2LL, v71->Size, v72, -1073741811LL);
          WdLogGlobalForLineNumber = 3315;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Mismatch between Driver returned allocation size:0x%I64x and ExistingSysMem                     buffer size:"
             "0xI64x, returning 0x%I64x",
            v71->Size,
            v122->ExistingHeapData.Size,
            -1073741811LL,
            0LL,
            0LL);
          goto LABEL_104;
        }
        v14 = a4;
        if ( (*(_DWORD *)&Flags & 0x20020) != 0 )
        {
          goto LABEL_200;
        }
      }
      if ( v23 && (*((_QWORD *)v23 + 42) || *((_QWORD *)v23 + 41)) )
      {
LABEL_200:
        v14[v44].Flags.Value |= 1u;
      }
      if ( *((_DWORD *)v13 + 116) == 2
        && (unsigned int)DXGADAPTER::GetNumDifferentPhysicalAdapters(*(DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL)) > 1 )
      {
        v95 = DXGADAPTER::ReplicateGdiContent(v94);
        v23 = a10;
        v43 = v119;
        if ( !v95 && (v109[v44].Flags.Value & 1) == 0 )
        {
          v14[v44].MaximumRenamingListLength = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 3196LL);
        }
      }
      v54 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL);
      if ( *(int *)(v54 + 2784) >= 0x2000 || *(_BYTE *)(v54 + 3084) )
      {
        v55 = *(_QWORD *)(v45 + 48);
        v56 = v44;
        *(_DWORD *)(v45 + 72) ^= (*(_DWORD *)(v45 + 72) ^ (v14[v56].MaximumRenamingListLength << 12)) & 0x3F000;
        *(_DWORD *)(v55 + 4) ^= (*(_DWORD *)(v55 + 4) ^ (v14[v56].MaximumRenamingListLength << 21)) & 0x7E00000;
      }
      else
      {
        *(_DWORD *)(v45 + 72) &= 0xFFFC0FFF;
      }
      v57 = *((_QWORD *)v13 + 2);
      v58 = *(_QWORD *)(v57 + 16);
      if ( (*(int *)(v58 + 2784) >= 0x2000 || *(_BYTE *)(v58 + 3084)) && (*(_DWORD *)&a2->Flags & 0x80800) == 0x80000 )
      {
        WdLogSingleEntry3(2LL, (__int64)v13, v58, -1073741637LL);
        v59 = L"Device 0x%I64x: Driver tried to create non-cross adapter physically contiguous buffer, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3371;
LABEL_65:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          v59,
          (__int64)v13,
          *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL),
          -1073741637LL,
          0LL,
          0LL);
        v60 = -1073741637;
        goto LABEL_68;
      }
      v65 = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v14[v44].Flags.Value;
      if ( (*(_WORD *)&v65 & 0x200) != 0
        && *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_STOPCAPTURE *))(v58 + 688) == ADAPTER_RENDER::DefaultDdiStopCapture )
      {
        WdLogSingleEntry3(2LL, (__int64)v13, v58, -1073741637LL);
        v59 = L"Device 0x%I64x: Driver tried to create capture buffer but didn't supply StopCapture, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3387;
        goto LABEL_65;
      }
      if ( (*(_WORD *)&v65 & 0x100) != 0 && !ADAPTER_RENDER::IsOverlayEnabled((DXGADAPTER **)v57) )
      {
        WdLogSingleEntry3(2LL, (__int64)v13, v107, -1073741637LL);
        v59 = L"Device 0x%I64x: Driver tried to create overlay but didn't supply Overlay DDI, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3402;
        goto LABEL_65;
      }
      v66 = *(_QWORD *)(v45 + 48);
      if ( !*(_QWORD *)(v66 + 16) && (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)v13, v45, -1073741811LL);
        WdLogGlobalForLineNumber = 3413;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Driver did not return an allocation handle for 0x%I64x, returning 0x%I64x",
          (__int64)v13,
          v45,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_104;
      }
      v67 = v44;
      if ( (v109[v67].Flags.Value & 2) != 0 )
      {
        *(_DWORD *)(v66 + 4) |= 0x1000u;
      }
      if ( (v109[v67].Flags.Value & 1) != 0 && (v14[v44].Flags.Value & 0x100) == 0 )
      {
        break;
      }
      if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
      {
        v14[v44].Flags.Value |= 0x20000000u;
      }
      if ( *((_DWORD *)v13 + 116) == 2
        && *((_QWORD *)v13 + 237) != *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL)
        && (*(_DWORD *)(*((_QWORD *)v13 + 5) + 408LL) & 0x100) == 0
        && v23
        && *((_QWORD *)v23 + 4)
        && *((_QWORD *)v23 + 5)
        && *((_DWORD *)v23 + 4) == 2
        && (*(_DWORD *)&a2->Flags & 0x22) == 2 )
      {
        *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 2u;
        *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 4u;
        v14[v44].Flags.Value = v14[v44].Flags.Value & 0x3DBFFFFF | 0x2400000;
      }
LABEL_88:
      if ( v20 && (*((_DWORD *)v20 + 1) & 8) != 0 )
      {
        v14[v44].Flags.Value |= 0x88000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x1800) != 0 )
      {
        v14[v44].Flags.Value |= 0x20100000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x400) != 0 )
      {
        v14[v44].Flags.Value |= 0x200000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x400000) != 0 )
      {
        *(&v14[v44].AllocationPriority + 1) |= 2u;
      }
      v45 = *(_QWORD *)(v45 + 64);
      ++v44;
    }
    v81 = a2->Flags;
    VidPnSourceId = v109[v67].VidPnSourceId;
    if ( (*(_BYTE *)&v81 & 2) != 0 )
    {
      v83 = *((_DWORD *)v13 + 116);
      if ( v83 == 2 )
      {
        *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 2u;
        v88 = v14[v44].Flags.Value | 0x40000000;
        v89 = v44;
LABEL_154:
        v14[v89].Flags.Value = v88;
        if ( (*(_DWORD *)(*((_QWORD *)v13 + 5) + 408LL) & 0x100) == 0
          && *((_QWORD *)v13 + 237) != *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) )
        {
          *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 4u;
          v90 = v44;
          v91 = v14[v90].Flags.Value & 0x3DFFFFFF | 0x2000000;
          v14[v90].Flags.Value = v91;
          if ( (*(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) & 2) != 0 )
          {
            v14[v44].Flags.Value = v91 | 0x20400000;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) ^= ((unsigned __int16)*(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) ^ (unsigned __int16)((_WORD)VidPnSourceId << 6)) & 0x3C0;
        goto LABEL_88;
      }
      if ( (*(_WORD *)&v81 & 0x800) != 0 )
      {
        if ( (*(_WORD *)&v81 & 0x400) != 0 )
        {
          if ( v83 == 1 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 2987LL) )
          {
            v105 = 0x2000;
          }
          else
          {
            v105 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) = v105 | *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) & 0xFFFFDFFF;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 1u;
          v14[v44].Flags.Value |= 0x80000u;
        }
      }
      else if ( v83 == 1 )
      {
        if ( (*(_WORD *)&v81 & 0x400) != 0 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 2987LL) )
          {
            *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 0x2000u;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 1u;
        }
      }
      v84 = 0;
      v85 = v44;
      if ( *((_DWORD *)v13 + 116) == 1 )
      {
        v84 = 0x80000000;
      }
      v86 = v14[v44].Flags.Value & 0x7FFFFFFF | v84;
      v87 = 0;
      v14[v44].Flags.Value = v86;
      if ( !*((_DWORD *)v13 + 116) )
      {
        v87 = 0x40000000;
      }
      v88 = v86 & 0xBFFFFFFF | v87 | 0x20000000;
    }
    else
    {
      v85 = v44;
      *(_DWORD *)(*(_QWORD *)(v45 + 48) + 4LL) |= 1u;
      v100 = 0;
      if ( *((_DWORD *)v13 + 116) == 1 )
      {
        v100 = 0x80000000;
      }
      v101 = 0;
      v102 = v100 | v14[v44].Flags.Value & 0x7FFFFFFF;
      v14[v44].Flags.Value = v102;
      if ( !*((_DWORD *)v13 + 116) )
      {
        v101 = 0x40000000;
      }
      v88 = v102 & 0xBFFFFFFF | v101;
    }
    v89 = v85;
    goto LABEL_154;
  }
LABEL_67:
  v60 = v111;
LABEL_68:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v112);
  return v60;
}
