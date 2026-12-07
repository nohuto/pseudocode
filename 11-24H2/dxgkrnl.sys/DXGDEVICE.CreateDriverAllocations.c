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
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v29; // rdi
  struct DXGPROCESS *v30; // r15
  struct _KTHREAD **v31; // rbx
  int v32; // r13d
  __int64 v33; // rdx
  __int64 v34; // r8
  KIRQL CurrentIrql; // al
  __int64 v36; // r12
  struct DXGTHREAD *v37; // rdi
  struct DXGTHREAD *v38; // rax
  __int64 v39; // r15
  __int64 v40; // rdx
  __int64 v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  struct DXGALLOCATION *v45; // r11
  UINT v46; // ebx
  __int64 v47; // rsi
  __int64 v48; // r9
  int v49; // edx
  __int64 v50; // rdx
  __int64 Value; // r8
  int v52; // edx
  __int64 v53; // rcx
  int v54; // r8d
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // edx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // r8
  const wchar_t *v61; // r9
  unsigned int v62; // r12d
  UINT PrivateDriverDataSize; // r9d
  __int64 v65; // r8
  void *v66; // rcx
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D v67; // eax
  __int64 v68; // r8
  __int64 v69; // rdx
  PVOID v70; // rax
  int v71; // eax
  __int64 v72; // rdx
  struct _DXGK_ALLOCATIONINFO *v73; // rdi
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // r8
  UINT v79; // edx
  UINT v80; // edx
  SIZE_T v81; // rdx
  __int64 v82; // rcx
  D3DKMT_CREATEALLOCATIONFLAGS v83; // ecx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // r9d
  int v85; // eax
  unsigned int v86; // edx
  __int64 v87; // r8
  int v88; // edx
  int v89; // ecx
  unsigned int v90; // ecx
  __int64 v91; // rax
  __int64 v92; // rax
  int v93; // edx
  UINT i; // edx
  __int64 v95; // rax
  DXGADAPTER *v96; // rcx
  bool v97; // al
  KIRQL v98; // al
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  unsigned int v102; // eax
  int v103; // ecx
  int v104; // edx
  struct _DXGK_ALLOCATIONINFO *v105; // r8
  unsigned int *pPrivateDriverData; // rcx
  int v107; // edx
  __int64 v108; // rax
  __int64 v109; // r8
  int v110; // [rsp+50h] [rbp-B0h]
  struct _D3DDDI_ALLOCATIONINFO2 *v111; // [rsp+58h] [rbp-A8h]
  unsigned int v113; // [rsp+68h] [rbp-98h]
  void *v114; // [rsp+70h] [rbp-90h] BYREF
  unsigned int Size; // [rsp+78h] [rbp-88h]
  int Size_4; // [rsp+7Ch] [rbp-84h]
  struct _DXGK_ALLOCATIONINFO *v117; // [rsp+80h] [rbp-80h]
  __int64 v118; // [rsp+88h] [rbp-78h]
  int v119; // [rsp+90h] [rbp-70h]
  int v120; // [rsp+94h] [rbp-6Ch]
  struct DXGALLOCATION *v121; // [rsp+98h] [rbp-68h]
  DXGDEVICE *v122; // [rsp+A0h] [rbp-60h]
  struct DXGRESOURCE *v123; // [rsp+A8h] [rbp-58h]
  struct _D3DKMT_CREATESTANDARDALLOCATION *v124; // [rsp+B0h] [rbp-50h]
  int v125; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v126; // [rsp+C0h] [rbp-40h]
  char v127; // [rsp+C8h] [rbp-38h]
  _BYTE v128[8]; // [rsp+D0h] [rbp-30h] BYREF
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-28h] BYREF

  v12 = 0;
  v13 = this;
  v14 = a4;
  v121 = a5;
  v123 = a6;
  v120 = 0;
  v124 = a12;
  v16 = *((_QWORD *)this + 2);
  v122 = this;
  v111 = a3;
  v17 = *(_QWORD *)(v16 + 16);
  v113 = 0;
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
    a3 = v111;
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
        v65 = v12;
        a4[v65].PrivateDriverDataSize = PrivateDriverDataSize;
        if ( !a11 || (*(_DWORD *)&a2->Flags & 0x10000) != 0 )
        {
          a4[v65].pPrivateDriverData = v19->pPrivateDriverData;
        }
        else
        {
          v66 = a7[v12];
          a4[v65].pPrivateDriverData = v66;
          memmove(v66, a8[v12], PrivateDriverDataSize);
        }
        a3 = v111;
      }
      NumAllocations = a2->NumAllocations;
      ++v12;
    }
    while ( v12 < (unsigned int)NumAllocations );
    v13 = v122;
    v14 = a4;
  }
  v20 = v123;
  v21 = 0LL;
  v119 = 0;
  if ( v123 )
  {
    v71 = *((_DWORD *)v123 + 1);
    v72 = *((_QWORD *)v123 + 7);
    v119 = 1;
    if ( (v71 & 1) == 0 )
    {
      v118 = v72;
      goto LABEL_11;
    }
    v21 = *(_QWORD *)(v72 + 16);
  }
  v118 = v21;
LABEL_11:
  v22 = a2->PrivateDriverDataSize;
  Size_4 = NumAllocations;
  v117 = v14;
  if ( (_DWORD)v22 && a2->pStandardAllocation )
  {
    Size = v22;
    v70 = operator new[](v22, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v114 = v70;
    if ( !v70 )
    {
      v62 = -1073741801;
      WdLogSingleEntry3(3LL, (__int64)v13, Size, -1073741801LL);
      WdLogGlobalForLineNumber = 3132;
      goto LABEL_68;
    }
    if ( a11 )
    {
      memmove(v70, Src, Size);
    }
    else
    {
      memmove(v70, a2->pStandardAllocation, Size);
    }
  }
  else
  {
    Size = 0;
    v114 = 0LL;
  }
  v23 = a10;
  if ( a10 )
  {
    if ( (*(_DWORD *)a10 & 0x3000) != 0 && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL)) )
    {
      for ( i = 0; i < a2->NumAllocations; v117[v95].Flags.Value |= 0x400u )
      {
        v95 = i++;
        NumAllocations = 88 * v95;
      }
    }
  }
  if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0 )
  {
    goto LABEL_45;
  }
  v24 = *((_QWORD *)v13 + 2);
  v125 = -1;
  v126 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v127 = 1;
    v125 = 5002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(NumAllocations, &EventProfilerEnter, (__int64)a3, 5002);
    }
  }
  else
  {
    v127 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v125, 5002);
  CurrentProcess = PsGetCurrentProcess(v26, v25);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v29 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v30 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v30 )
      {
        goto LABEL_20;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v30 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v30 )
      {
        goto LABEL_20;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v30 = v29;
LABEL_20:
  v31 = (struct _KTHREAD **)((char *)v30 + 152);
  v32 = 0;
  if ( !v30 )
  {
    v31 = 0LL;
  }
  if ( v31 && v31[1] == KeGetCurrentThread() )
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
  if ( v30 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v31, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v31, v33, v34);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v31, 0);
    }
    v32 = 2;
    v31[1] = KeGetCurrentThread();
  }
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v24 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 16) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v36 = CurrentIrql;
  v37 = 0LL;
  if ( CurrentIrql < 2u && (v38 = DXGTHREAD::GetCurrent(), (v37 = v38) != 0LL) )
  {
    v110 = *((_DWORD *)v38 + 12);
  }
  else
  {
    v110 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v128,
    *(struct DXGADAPTER **)(v24 + 16));
  v39 = (*(int (__fastcall **)(_QWORD, void **))(*(_QWORD *)(v24 + 16) + 472LL))(
          *(_QWORD *)(*(_QWORD *)(v24 + 16) + 288LL),
          &v114);
  if ( v128[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v36 != KeGetCurrentIrql() )
  {
    v98 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v24, v36, v98);
    WdLogGlobalForLineNumber = 295;
  }
  if ( v37 )
  {
    v41 = *((int *)v37 + 12);
    if ( (_DWORD)v41 != v110 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v37 + 12), v110, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 16) + 4852LL));
  v42 = (_QWORD *)WdLogNewEntry5_WdTrace(v41, v40);
  v42[3] = v39;
  v42[4] = v118;
  v42[5] = v117->hAllocation;
  v42[6] = v117->Flags.Value;
  v42[7] = v117->PreferredSegment.Value;
  WdLogGlobalForLineNumber = 302;
  if ( (_DWORD)v39 && (_DWORD)v39 != -1073741811 && (_DWORD)v39 != -1073741801 )
  {
    WdLogSingleEntry1(2LL, v39);
    WdLogGlobalForLineNumber = 304;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v39,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v24 + 16));
  if ( v32 == 2 )
  {
    v31[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v31, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v125);
  if ( v127 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v125);
  }
  v113 = v39;
  if ( (int)v39 >= 0 )
  {
    v13 = v122;
    v14 = a4;
    v20 = v123;
    v23 = a10;
LABEL_45:
    v45 = v121;
    v46 = 0;
    v47 = (__int64)v121;
    while ( 1 )
    {
      if ( v46 >= a2->NumAllocations )
      {
        if ( v20 )
        {
          if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
          {
            v77 = v118;
            v78 = *(_QWORD *)(*((_QWORD *)v20 + 7) + 16LL);
            if ( v78 && v118 && v118 != v78 )
            {
              WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
              v77 = v118;
              WdLogGlobalForLineNumber = 3586;
            }
            *(_QWORD *)(*((_QWORD *)v20 + 7) + 16LL) = v77;
          }
          else
          {
            v75 = *((_QWORD *)v20 + 7);
            v76 = v118;
            if ( v75 && v118 && v75 != v118 )
            {
              WdLogSingleEntry5(0LL, 275LL, 7LL, 0LL, 0LL, 0LL);
              v76 = v118;
              WdLogGlobalForLineNumber = 3601;
            }
            *((_QWORD *)v20 + 7) = v76;
          }
        }
        goto LABEL_67;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x100000) != 0 )
      {
        v105 = &v14[v46];
        if ( v105->PrivateDriverDataSize < 0x40 )
        {
          WdLogSingleEntry0(2LL, v46);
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
        if ( (v111[v46].Flags.Value & 1) != 0 )
        {
          WdLogSingleEntry0(2LL, v46);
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
        *(_DWORD *)(v47 + 72) |= 0x200000u;
        *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 0x10000000u;
        pPrivateDriverData = (unsigned int *)v105->pPrivateDriverData;
        v105->Alignment = *(_DWORD *)v105->pPrivateDriverData;
        v105->Size = pPrivateDriverData[2];
        v105->PitchAlignedSize = pPrivateDriverData[4];
        v105->HintedBank.Value = pPrivateDriverData[6];
        v105->PreferredSegment.Value = pPrivateDriverData[7];
        v105->SupportedReadSegmentSet = pPrivateDriverData[8];
        v105->SupportedWriteSegmentSet = pPrivateDriverData[9];
        v105->EvictionSegmentSet = pPrivateDriverData[10];
        v105->MaximumRenamingListLength = pPrivateDriverData[11];
        v105->Flags.Value = pPrivateDriverData[12];
        v105->AllocationPriority = pPrivateDriverData[13];
        *(&v105->AllocationPriority + 1) = pPrivateDriverData[14];
      }
      v48 = v46;
      *(_QWORD *)(*(_QWORD *)(v47 + 48) + 16LL) = v14[v48].hAllocation;
      *(_QWORD *)(*(_QWORD *)(v47 + 48) + 24LL) = v14[v48].pAllocationUsageHint;
      v49 = (v14[v48].Flags.Value & 0x30) != 0 ? 2048 : 0;
      *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) = v49 | *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) & 0xFFFFF7FF;
      v50 = *(_QWORD *)(v47 + 48);
      *(_DWORD *)(v50 + 4) ^= (*(_DWORD *)(v50 + 4) ^ (v14[v48].Flags.Value << 17)) & 0x80000;
      v14[v48].Flags.Value &= 0x807FFFFu;
      Value = v14[v48].Flags.Value;
      if ( *(int *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 2784LL) < 12288 )
      {
        if ( (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
        {
          *(&v14[v48].AllocationPriority + 1) = 0;
        }
      }
      else if ( *(&v14[v48].AllocationPriority + 1) >= 0x40 )
      {
        WdLogSingleEntry0(2LL, v50, Value);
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
        v62 = -1073741811;
        goto LABEL_68;
      }
      v52 = Value;
      v53 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL);
      if ( (*(_DWORD *)(v53 + 2516) & 0x40) != 0 && *(_BYTE *)(v53 + 3085) )
      {
        v52 = Value | 0x8000;
        v14[v48].Flags.Value = Value | 0x8000;
      }
      v54 = v52;
      if ( (v52 & 0x8000) != 0 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 3086LL) )
      {
        v54 = v52 | 0x10000;
        v14[v46].Flags.Value = v52 | 0x10000;
      }
      if ( v23 )
      {
        if ( (*(_DWORD *)v23 & 0x1000) != 0 )
        {
          v14[v46].Flags.Value = v54 | 0x20000;
        }
        v79 = *((_DWORD *)v23 + 96);
        if ( v79 )
        {
          v14[v46].SupportedWriteSegmentSet = v79;
          v14[v46].PreferredSegment.Value = *((_DWORD *)v23 + 97);
        }
        v80 = *((_DWORD *)v23 + 98);
        if ( v80 )
        {
          v14[v46].Alignment = v80;
        }
        if ( (*(_DWORD *)v23 & 0x2000) != 0 )
        {
          v108 = *((_QWORD *)v45 + 12 * v46 + 6);
          *(_DWORD *)(v108 + 4) |= 0x8000u;
        }
        v81 = *((_QWORD *)v23 + 50);
        if ( v81 )
        {
          v14[v46].Size = v81;
        }
        if ( (*(_DWORD *)v23 & 0x8000) != 0 )
        {
          v14[v46].Flags.Value |= 0x8000u;
        }
        if ( *((_DWORD *)v23 + 4) == 5 )
        {
          v82 = *((_QWORD *)v45 + 12 * v46 + 6);
          *(_DWORD *)(v82 + 4) |= 0x10000u;
          v14[v46].Flags.Value |= 0x8000u;
        }
      }
      Flags = a2->Flags;
      if ( (*(_DWORD *)&Flags & 0x10000) != 0 )
      {
        v73 = &v14[v46];
        v74 = v124->ExistingHeapData.Size;
        if ( v73->Size != v74 )
        {
          WdLogSingleEntry3(2LL, v73->Size, v74, -1073741811LL);
          WdLogGlobalForLineNumber = 3315;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Mismatch between Driver returned allocation size:0x%I64x and ExistingSysMem                     buffer size:"
             "0xI64x, returning 0x%I64x",
            v73->Size,
            v124->ExistingHeapData.Size,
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
        v14[v46].Flags.Value |= 1u;
      }
      if ( *((_DWORD *)v13 + 116) == 2
        && (unsigned int)DXGADAPTER::GetNumDifferentPhysicalAdapters(*(DXGADAPTER **)(*((_QWORD *)v13 + 2) + 16LL)) > 1 )
      {
        v97 = DXGADAPTER::ReplicateGdiContent(v96);
        v23 = a10;
        v45 = v121;
        if ( !v97 && (v111[v46].Flags.Value & 1) == 0 )
        {
          v14[v46].MaximumRenamingListLength = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 3196LL);
        }
      }
      v56 = *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL);
      if ( *(int *)(v56 + 2784) >= 0x2000 || *(_BYTE *)(v56 + 3084) )
      {
        v57 = *(_QWORD *)(v47 + 48);
        v58 = v46;
        *(_DWORD *)(v47 + 72) ^= (*(_DWORD *)(v47 + 72) ^ (v14[v58].MaximumRenamingListLength << 12)) & 0x3F000;
        *(_DWORD *)(v57 + 4) ^= (*(_DWORD *)(v57 + 4) ^ (v14[v58].MaximumRenamingListLength << 21)) & 0x7E00000;
      }
      else
      {
        *(_DWORD *)(v47 + 72) &= 0xFFFC0FFF;
      }
      v59 = *((_QWORD *)v13 + 2);
      v60 = *(_QWORD *)(v59 + 16);
      if ( (*(int *)(v60 + 2784) >= 0x2000 || *(_BYTE *)(v60 + 3084)) && (*(_DWORD *)&a2->Flags & 0x80800) == 0x80000 )
      {
        WdLogSingleEntry3(2LL, (__int64)v13, v60, -1073741637LL);
        v61 = L"Device 0x%I64x: Driver tried to create non-cross adapter physically contiguous buffer, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3371;
LABEL_65:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          v61,
          (__int64)v13,
          *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL),
          -1073741637LL,
          0LL,
          0LL);
        v62 = -1073741637;
        goto LABEL_68;
      }
      v67 = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v14[v46].Flags.Value;
      if ( (*(_WORD *)&v67 & 0x200) != 0
        && *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_STOPCAPTURE *))(v60 + 688) == ADAPTER_RENDER::DefaultDdiStopCapture )
      {
        WdLogSingleEntry3(2LL, (__int64)v13, v60, -1073741637LL);
        v61 = L"Device 0x%I64x: Driver tried to create capture buffer but didn't supply StopCapture, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3387;
        goto LABEL_65;
      }
      if ( (*(_WORD *)&v67 & 0x100) != 0 && !ADAPTER_RENDER::IsOverlayEnabled((DXGADAPTER **)v59) )
      {
        WdLogSingleEntry3(2LL, (__int64)v13, v109, -1073741637LL);
        v61 = L"Device 0x%I64x: Driver tried to create overlay but didn't supply Overlay DDI, adapter 0x%I64x, returning 0x%I64x";
        WdLogGlobalForLineNumber = 3402;
        goto LABEL_65;
      }
      v68 = *(_QWORD *)(v47 + 48);
      if ( !*(_QWORD *)(v68 + 16) && (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)v13, v47, -1073741811LL);
        WdLogGlobalForLineNumber = 3413;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: Driver did not return an allocation handle for 0x%I64x, returning 0x%I64x",
          (__int64)v13,
          v47,
          -1073741811LL,
          0LL,
          0LL);
        goto LABEL_104;
      }
      v69 = v46;
      if ( (v111[v69].Flags.Value & 2) != 0 )
      {
        *(_DWORD *)(v68 + 4) |= 0x1000u;
      }
      if ( (v111[v69].Flags.Value & 1) != 0 && (v14[v46].Flags.Value & 0x100) == 0 )
      {
        break;
      }
      if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
      {
        v14[v46].Flags.Value |= 0x20000000u;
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
        *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 2u;
        *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 4u;
        v14[v46].Flags.Value = v14[v46].Flags.Value & 0x3DBFFFFF | 0x2400000;
      }
LABEL_88:
      if ( v20 && (*((_DWORD *)v20 + 1) & 8) != 0 )
      {
        v14[v46].Flags.Value |= 0x88000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x1800) != 0 )
      {
        v14[v46].Flags.Value |= 0x20100000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x400) != 0 )
      {
        v14[v46].Flags.Value |= 0x200000u;
      }
      if ( (*(_DWORD *)&a2->Flags & 0x400000) != 0 )
      {
        *(&v14[v46].AllocationPriority + 1) |= 2u;
      }
      v47 = *(_QWORD *)(v47 + 64);
      ++v46;
    }
    v83 = a2->Flags;
    VidPnSourceId = v111[v69].VidPnSourceId;
    if ( (*(_BYTE *)&v83 & 2) != 0 )
    {
      v85 = *((_DWORD *)v13 + 116);
      if ( v85 == 2 )
      {
        *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 2u;
        v90 = v14[v46].Flags.Value | 0x40000000;
        v91 = v46;
LABEL_154:
        v14[v91].Flags.Value = v90;
        if ( (*(_DWORD *)(*((_QWORD *)v13 + 5) + 408LL) & 0x100) == 0
          && *((_QWORD *)v13 + 237) != *(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) )
        {
          *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 4u;
          v92 = v46;
          v93 = v14[v92].Flags.Value & 0x3DFFFFFF | 0x2000000;
          v14[v92].Flags.Value = v93;
          if ( (*(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) & 2) != 0 )
          {
            v14[v46].Flags.Value = v93 | 0x20400000;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) ^= ((unsigned __int16)*(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) ^ (unsigned __int16)((_WORD)VidPnSourceId << 6)) & 0x3C0;
        goto LABEL_88;
      }
      if ( (*(_WORD *)&v83 & 0x800) != 0 )
      {
        if ( (*(_WORD *)&v83 & 0x400) != 0 )
        {
          if ( v85 == 1 && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 2987LL) )
          {
            v107 = 0x2000;
          }
          else
          {
            v107 = 0;
          }
          *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) = v107 | *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) & 0xFFFFDFFF;
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 1u;
          v14[v46].Flags.Value |= 0x80000u;
        }
      }
      else if ( v85 == 1 )
      {
        if ( (*(_WORD *)&v83 & 0x400) != 0 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 16LL) + 2987LL) )
          {
            *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 0x2000u;
          }
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 1u;
        }
      }
      v86 = 0;
      v87 = v46;
      if ( *((_DWORD *)v13 + 116) == 1 )
      {
        v86 = 0x80000000;
      }
      v88 = v14[v46].Flags.Value & 0x7FFFFFFF | v86;
      v89 = 0;
      v14[v46].Flags.Value = v88;
      if ( !*((_DWORD *)v13 + 116) )
      {
        v89 = 0x40000000;
      }
      v90 = v88 & 0xBFFFFFFF | v89 | 0x20000000;
    }
    else
    {
      v87 = v46;
      *(_DWORD *)(*(_QWORD *)(v47 + 48) + 4LL) |= 1u;
      v102 = 0;
      if ( *((_DWORD *)v13 + 116) == 1 )
      {
        v102 = 0x80000000;
      }
      v103 = 0;
      v104 = v102 | v14[v46].Flags.Value & 0x7FFFFFFF;
      v14[v46].Flags.Value = v104;
      if ( !*((_DWORD *)v13 + 116) )
      {
        v103 = 0x40000000;
      }
      v90 = v104 & 0xBFFFFFFF | v103;
    }
    v91 = v87;
    goto LABEL_154;
  }
LABEL_67:
  v62 = v113;
LABEL_68:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v114);
  return v62;
}
