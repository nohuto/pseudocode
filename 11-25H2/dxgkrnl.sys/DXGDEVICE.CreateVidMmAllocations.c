/*
 * XREFs of ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ProcessSectionAttributes@@YAJPEAXPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?ProcessSysMemAttributes@@YAJPEAXIPEAU_DXGK_ALLOCATIONINFO@@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?UmdManagesResidency@DXGDEVICE@@QEBAEXZ
 *     ?VidMmCloseAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?VidMmGetDevicePagingQueue@VIDMM_EXPORT@@QEAAXPEAVVIDMM_DEVICE@@IPEAPEAUVIDMM_PAGING_QUEUE@@PEAPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidMmInvalidateAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?VidMmMakeResident@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K3@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmWaitForFences@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall DXGDEVICE::CreateVidMmAllocations(
        DXGDEVICE *this,
        struct _D3DKMT_CREATEALLOCATION *a2,
        struct _D3DDDI_ALLOCATIONINFO2 *a3,
        struct _DXGK_ALLOCATIONINFO *a4,
        struct DXGALLOCATION *a5,
        const struct _D3DKM_CREATESTANDARDALLOCATION *a6,
        char a7,
        struct COREDEVICEACCESS *a8)
{
  D3DKMT_CREATEALLOCATIONFLAGS Flags; // eax
  UINT v9; // r15d
  bool v10; // di
  struct _D3DDDI_ALLOCATIONINFO2 *v11; // r9
  DXGDEVICE *v13; // r12
  __int64 v14; // rsi
  int v15; // r11d
  __int64 v16; // r8
  __int64 v17; // rcx
  struct DXGALLOCATION *v18; // r13
  __int64 v19; // rdx
  char v20; // r10
  __int64 v21; // rcx
  struct _DXGK_ALLOCATIONINFO *v22; // r12
  unsigned int v23; // esi
  __int64 Value; // r8
  D3DKMT_CREATEALLOCATIONFLAGS v25; // ecx
  const struct _D3DKM_CREATESTANDARDALLOCATION *v26; // r9
  struct _DXGK_ALLOCATIONINFO *v27; // r8
  struct _D3DDDI_ALLOCATIONINFO2 *v28; // rdx
  __int64 v29; // rdx
  char v30; // r12
  PVOID v31; // rdi
  struct _DXGK_ALLOCATIONINFO *v32; // r10
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // rcx
  const struct _D3DKM_CREATESTANDARDALLOCATION *v36; // rdx
  __int64 v37; // rdx
  unsigned int v38; // eax
  int v39; // ecx
  UINT v40; // edi
  struct DXGALLOCATION *v41; // r15
  __int64 v42; // rcx
  struct VIDMM_MULTI_GLOBAL_ALLOC *v43; // r8
  struct VIDMM_MULTI_ALLOC *v44; // r8
  const struct _D3DKM_CREATESTANDARDALLOCATION *v45; // rdi
  __int64 v47; // rax
  struct _DXGK_ALLOCATIONINFO *v48; // r9
  struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D v49; // edx
  int v50; // ecx
  __int64 v51; // rcx
  PVOID v52; // rsi
  bool v53; // zf
  __int64 v54; // rdi
  struct DXGPROCESS *Current; // rax
  __int64 v56; // r9
  int v57; // eax
  int v58; // ecx
  _DWORD *v59; // rcx
  __int64 v60; // r9
  int v61; // r8d
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  struct VIDMM_DEVICE *v65; // rdx
  int v66; // r8d
  __int64 v67; // rax
  int Resident; // eax
  __int64 v69; // rax
  __int64 v70; // rdi
  __int64 v71; // rax
  const struct _D3DKM_CREATESTANDARDALLOCATION *v72; // rcx
  void *v73; // rax
  int v74; // ecx
  int v75; // ecx
  _DWORD *v76; // rcx
  _DWORD *v77; // rcx
  __int64 v78; // rax
  void *v79; // rcx
  NTSTATUS v80; // eax
  PVOID v81; // rdi
  int v82; // eax
  HANDLE hSection; // rax
  unsigned __int64 Size; // rdx
  const struct _D3DKM_CREATESTANDARDALLOCATION *v85; // rcx
  _DWORD *v86; // rcx
  __int64 *v87; // r15
  __int64 v88; // rax
  const wchar_t *v89; // r9
  PVOID *Object; // [rsp+20h] [rbp-B9h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-B1h]
  unsigned __int64 *v92; // [rsp+30h] [rbp-A9h]
  unsigned __int64 *v93; // [rsp+38h] [rbp-A1h]
  __int64 v94; // [rsp+40h] [rbp-99h]
  __int64 v95; // [rsp+48h] [rbp-91h]
  __int64 v96; // [rsp+50h] [rbp-89h]
  char v97; // [rsp+60h] [rbp-79h]
  int v98; // [rsp+64h] [rbp-75h]
  PVOID BaseAddress; // [rsp+68h] [rbp-71h]
  unsigned int v100; // [rsp+70h] [rbp-69h]
  unsigned int v101; // [rsp+74h] [rbp-65h]
  PVOID v102; // [rsp+78h] [rbp-61h]
  int v103; // [rsp+80h] [rbp-59h] BYREF
  __int64 *p_hSection; // [rsp+88h] [rbp-51h]
  __int64 v105; // [rsp+90h] [rbp-49h] BYREF
  __int64 v106; // [rsp+98h] [rbp-41h] BYREF
  PVOID v107; // [rsp+A0h] [rbp-39h] BYREF
  struct VIDMM_PAGING_QUEUE *v108; // [rsp+A8h] [rbp-31h] BYREF
  unsigned __int64 v109; // [rsp+B0h] [rbp-29h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v110; // [rsp+B8h] [rbp-21h] BYREF
  unsigned __int64 v111[3]; // [rsp+C0h] [rbp-19h] BYREF
  char v113; // [rsp+128h] [rbp+4Fh] BYREF
  struct _D3DDDI_ALLOCATIONINFO2 *v114; // [rsp+130h] [rbp+57h]
  struct _DXGK_ALLOCATIONINFO *v115; // [rsp+138h] [rbp+5Fh]

  v115 = a4;
  v114 = a3;
  Flags = a2->Flags;
  v9 = 0;
  v98 = 0;
  v10 = 1;
  LOBYTE(a8) = 1;
  v11 = a3;
  v13 = this;
  LODWORD(v14) = 0;
  v15 = 0;
  if ( (*(_DWORD *)&Flags & 0x10000) != 0 && a6 )
  {
    LODWORD(v14) = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 4070;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Can not create StandardAllocation from UserMode and Kernel simultaneously,                        "
       "     returning 0x%I64x",
      (__int64)v13,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v14;
  }
  v16 = 1LL;
  if ( (*(_WORD *)&Flags & 0x400) == 0 )
  {
    v16 = (*(_DWORD *)&Flags & 0x40000) == 0;
  }
  v101 = v16;
  v17 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v17 + 184) )
  {
    if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v17 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4085;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetRenderCore()->IsCoreResourceSharedOwner()",
        4085LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v11 = v114;
    v15 = 0;
    v16 = v101;
  }
  v18 = a5;
  while ( 1 )
  {
    v19 = (unsigned int)v14;
    v20 = a7;
    if ( v9 >= a2->NumAllocations )
    {
      break;
    }
    v21 = *((_QWORD *)v18 + 6);
    v105 = 0LL;
    v22 = &v115[v9];
    v106 = 0LL;
    v113 = v16;
    BaseAddress = 0LL;
    v102 = 0LL;
    v23 = (LODWORD(v22->Size) + 4095) & 0xFFFFF000;
    v100 = v23;
    if ( (*(_DWORD *)(v21 + 4) & 0x200F) != 0 )
    {
      v113 = 1;
    }
    if ( !*(_QWORD *)(v21 + 16) && (*(_DWORD *)&a2->Flags & 0x100000) == 0 )
    {
      WdLogSingleEntry0(1LL, v19, v16, v11);
      WdLogGlobalForLineNumber = 4113;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pAllocation->m_pAllocation->m_hDriverAllocation != NULL || pKMTCreateAllocation->Flags.NoKmdAccess",
        4113LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v11 = v114;
      v15 = v98;
      v20 = a7;
    }
    Value = v22->Flags.Value;
    if ( (Value & 0x4000) != 0 )
    {
      v19 = 344LL * ((*((_DWORD *)v18 + 18) >> 12) & 0x3F);
      v78 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 3176LL) + 16LL) + 3040LL);
      v14 = *(_QWORD *)(v19 + v78 + 40);
      if ( !*((_BYTE *)this + 1912) || !v14 )
      {
        v13 = this;
        WdLogSingleEntry2(2LL, (__int64)this, *(_QWORD *)(v19 + v78 + 40));
        WdLogGlobalForLineNumber = 4133;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver asking for history buffer, but device history buffer creation is disabled, or adapter does not have pre"
           "cision data. Device=0x%I64x, PrecisionData=%I64X",
          (__int64)this,
          v14,
          0LL,
          0LL,
          0LL);
        LODWORD(v14) = -1073741823;
        goto LABEL_38;
      }
      v23 = v100;
      v11 = v114;
    }
    if ( v20 )
    {
      v51 = *(_QWORD *)(*((_QWORD *)v18 + 5) + 56LL);
      if ( v51 )
      {
        BaseAddress = *(PVOID *)(v51 + 192);
      }
      v13 = this;
      if ( *(_BYTE *)&a2->Flags < 0 )
      {
        v15 = 1;
      }
      v98 = v15;
      goto LABEL_35;
    }
    v25 = a2->Flags;
    v97 = 0;
    if ( (*(_DWORD *)&v25 & 0x10000) != 0 )
    {
      if ( (*(_BYTE *)&v25 & 0x20) != 0 )
      {
        BaseAddress = v11[v9].hSection;
        v22->Flags.Value = Value | 0x10;
        if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 0x100) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL) |= 0x20000000u;
        }
      }
      else if ( (*(_DWORD *)&v25 & 0x20000) != 0 )
      {
        p_hSection = (__int64 *)&v11[v9].hSection;
        v79 = (void *)*p_hSection;
        v107 = 0LL;
        v80 = ObReferenceObjectByHandle(v79, 0x20000u, MmSectionObjectType, 1, &v107, 0LL);
        v81 = v107;
        v14 = v80;
        v102 = v107;
        if ( v80 < 0 )
        {
          v87 = p_hSection;
          WdLogSingleEntry2(2LL, *p_hSection, v80);
          v88 = *v87;
          v89 = L"Failed to take a reference on hSection:0x%I64x, returning 0x%I64x";
          WdLogGlobalForLineNumber = 4172;
LABEL_158:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v89, v88, v14, 0LL, 0LL, 0LL);
          goto LABEL_58;
        }
        v22->Flags.Value |= 0x400000u;
        v82 = ProcessSectionAttributes(v81, v22);
        v14 = v82;
        if ( v82 < 0 )
        {
          v13 = this;
          WdLogSingleEntry2(2LL, (__int64)this, v82);
          WdLogGlobalForLineNumber = 4184;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to query section attributes. Device=0x%I64x, Status=%I64X",
            (__int64)this,
            v14,
            0LL,
            0LL,
            0LL);
          ObfDereferenceObject(v81);
          goto LABEL_38;
        }
        v23 = v100;
        v19 = *(_QWORD *)(*((_QWORD *)v18 + 5) + 56LL);
        *(_DWORD *)(v19 + 12) |= 0x400u;
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 5) + 56LL) + 192LL) = v81;
        *(_DWORD *)(v19 + 204) = v22->Alignment;
        *(_DWORD *)(v19 + 12) ^= ((unsigned __int16)*(_DWORD *)(v19 + 12) ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v22->Flags.0 << 9)) & 0x800;
      }
    }
    else if ( (*(_BYTE *)&v25 & 0x20) != 0 )
    {
      if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 0x100) != 0 )
      {
        hSection = v114[v9].hSection;
        v22->Flags.Value |= 0x10u;
        BaseAddress = hSection;
        *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL) |= 0x20000000u;
      }
      else
      {
        Size = v22->Size;
        if ( Size > v23 )
        {
          v14 = -1073741811LL;
          WdLogSingleEntry2(2LL, Size, -1073741811LL);
          v89 = L"Overflow rounding allocation size 0x%I64x to next page boundary returning 0x%I64x";
          WdLogGlobalForLineNumber = 4233;
          v88 = v115[v9].Size;
          goto LABEL_158;
        }
        v85 = a6;
        v22->Size = v23;
        BaseAddress = (PVOID)(*((__int64 (__fastcall **)(_QWORD, _QWORD))v85 + 4))(*((_QWORD *)v85 + 5), v23);
        v19 = (__int64)BaseAddress;
        if ( !BaseAddress )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 4240;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot allocate memory allocation for existing sys mem.",
            4240LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_57;
        }
        v114[v9].hSection = BaseAddress;
      }
    }
    else if ( (Value & 0x10) != 0 )
    {
      BaseAddress = v11[v9].hSection;
    }
    else if ( (Value & 0x400000) != 0 )
    {
      v45 = a6;
      if ( a2->NumAllocations != 1 || (Value & 0x2000000) == 0 || !a6 || !*((_QWORD *)a6 + 4) )
      {
        WdLogSingleEntry0(1LL, v19, Value, v11);
        WdLogGlobalForLineNumber = 4259;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(pKMTCreateAllocation->NumAllocations == 1) && (pDriverAllocations[i].Flags.DoDPrimary) && (pCreateStandardAll"
           "ocation != NULL) && (pCreateStandardAllocation->pfnAllocateSysMem != NULL)",
          4259LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v102 = (PVOID)(*((__int64 (__fastcall **)(_QWORD, _QWORD))v45 + 4))(*((_QWORD *)v45 + 5), v23);
      if ( !v102 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4265;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot create section object for DoD primary backing store.",
          4265LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_57;
      }
      v97 = 1;
    }
    v26 = a6;
    if ( !a6 || (*(_DWORD *)a6 & 0x40) == 0 )
    {
      goto LABEL_20;
    }
    if ( !*((_QWORD *)a6 + 41) && !*((_QWORD *)a6 + 42) )
    {
      WdLogSingleEntry0(2LL, v19);
      WdLogGlobalForLineNumber = 4287;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Section object or SystemMem is not supplied for a cross adapter allocation.",
        4287LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_57:
      LODWORD(v14) = -1073741823;
      goto LABEL_58;
    }
    v27 = v115;
    v70 = *(_QWORD *)(*((_QWORD *)v18 + 5) + 56LL);
    *(_DWORD *)(v70 + 12) ^= ((unsigned __int16)*(_DWORD *)(v70 + 12) ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)a6 << 7)) & 0x800;
    v71 = *((_QWORD *)v26 + 42);
    if ( v71 )
    {
      BaseAddress = (PVOID)*((_QWORD *)v26 + 42);
      v27[v9].Flags.Value |= 0x10u;
      *(_DWORD *)(v70 + 12) |= 0x200u;
      *(_QWORD *)(v70 + 192) = v71;
      *(_DWORD *)(v70 + 204) = *((_DWORD *)v26 + 98);
      goto LABEL_21;
    }
    if ( *((_QWORD *)v26 + 41) )
    {
      v27[v9].Flags.Value |= 0x400000u;
      ObfReferenceObject(*((PVOID *)v26 + 41));
      v72 = a6;
      v73 = (void *)*((_QWORD *)a6 + 41);
      *(_DWORD *)(v70 + 12) |= 0x400u;
      v102 = v73;
      *(_QWORD *)(v70 + 192) = *((_QWORD *)v72 + 41);
      *(_DWORD *)(v70 + 204) = *((_DWORD *)v72 + 98);
LABEL_20:
      v27 = v115;
    }
LABEL_21:
    v28 = &v114[v9];
    if ( (v28->Flags.Value & 4) != 0 )
    {
      v27[v9].AllocationPriority = v28->Priority;
    }
    else if ( !v27[v9].AllocationPriority )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 4331;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"KMD should set a non-zero initial priority for allocations.",
        4331LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v27 = v115;
    }
    v29 = *((_QWORD *)v18 + 5);
    v30 = 0;
    if ( v29 )
    {
      if ( (v27[v9].Flags.Value & 0x100000) != 0 )
      {
        v30 = 1;
        if ( !*(_QWORD *)(*(_QWORD *)(v29 + 56) + 184LL) )
        {
          v52 = 0LL;
          v53 = (*(_DWORD *)&a2->Flags & 0x10000) == 0;
          p_hSection = 0LL;
          if ( !v53 && BaseAddress )
          {
            v52 = BaseAddress;
            p_hSection = (__int64 *)a2->pStandardAllocation->ExistingHeapData.Size;
          }
          v54 = *(_QWORD *)(*((_QWORD *)this + 2) + 760LL);
          Current = DXGPROCESS::GetCurrent();
          v56 = *((_DWORD *)Current + 102) >> 8;
          LOBYTE(v56) = BYTE1(*((_DWORD *)Current + 102)) & 1;
          v57 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *, __int64))(*(_QWORD *)(v54 + 8) + 1144LL))(
                  *(_QWORD *)(*((_QWORD *)v18 + 5) + 56LL) + 184LL,
                  v52,
                  p_hSection,
                  v56);
          v14 = v57;
          if ( v57 < 0 )
          {
            WdLogSingleEntry1(2LL, v57);
            WdLogGlobalForLineNumber = 4366;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to create VIDMM_CROSSADAPTER_ALLOC, returning 0x%I64x",
              v14,
              0LL,
              0LL,
              0LL,
              0LL);
            if ( v97 )
            {
              ObfDereferenceObject(v102);
            }
LABEL_58:
            v13 = this;
LABEL_38:
            v20 = a7;
            goto LABEL_39;
          }
          v23 = v100;
        }
      }
    }
    if ( (*(_DWORD *)&a2->Flags & 0x10020) == 0x10020 )
    {
      if ( (*((_BYTE *)this + 1917) & 1) != 0 )
      {
        v31 = BaseAddress;
      }
      else
      {
        v31 = BaseAddress;
        if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 0x10) == 0 )
        {
          LODWORD(v14) = ProcessSysMemAttributes(BaseAddress, v23, &v115[v9]);
          if ( (int)v14 < 0 )
          {
            goto LABEL_58;
          }
        }
      }
      v32 = v115;
      if ( (*(_DWORD *)&a2->Flags & 2) != 0 )
      {
        v60 = *(_QWORD *)(*((_QWORD *)v18 + 5) + 56LL);
        v61 = *(_DWORD *)(v60 + 12) | 0x200;
        *(_QWORD *)(v60 + 192) = v31;
        *(_DWORD *)(v60 + 12) = v61;
        *(_DWORD *)(v60 + 204) = v32[v9].Alignment;
        *(_DWORD *)(v60 + 12) = v61 ^ ((unsigned __int16)v61 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&v32[v9].Flags.0 << 9)) & 0x800;
      }
    }
    else
    {
      v31 = BaseAddress;
      v32 = v115;
    }
    if ( v31 )
    {
      if ( (*(_DWORD *)&a2->Flags & 0x80u) != 0 )
      {
        v98 = 1;
        *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL) |= 0x8000000u;
        v62 = *((_QWORD *)v18 + 5);
        if ( v62 )
        {
          v63 = *(_QWORD *)(v62 + 56);
          if ( v63 )
          {
            *(_DWORD *)(v63 + 12) |= 0x1000u;
          }
        }
      }
    }
    if ( v30 )
    {
      v33 = *(_QWORD *)(*((_QWORD *)v18 + 5) + 56LL) + 184LL;
    }
    else
    {
      v33 = 0LL;
    }
    v13 = this;
    LODWORD(v14) = (*(__int64 (__fastcall **)(_QWORD, struct _DXGK_ALLOCATIONINFO *, _QWORD, PVOID, __int64, __int64 *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 104LL))(
                     *((_QWORD *)this + 99),
                     &v32[v9],
                     *((_QWORD *)v18 + 6),
                     v102,
                     v33,
                     &v105);
    if ( v97 )
    {
      ObfDereferenceObject(v102);
    }
    if ( (int)v14 < 0 )
    {
      goto LABEL_38;
    }
    v35 = v105;
    if ( !v105 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4432;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmMultiGlobalAlloc", 4432LL, 0LL, 0LL, 0LL, 0LL);
      v35 = v105;
    }
    v36 = a6;
    *(_QWORD *)(*((_QWORD *)v18 + 6) + 8LL) = v35;
    if ( v36 )
    {
      v58 = *((_DWORD *)v36 + 4);
      if ( v58 == 4 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          v59 = (_DWORD *)*((_QWORD *)v36 + 3);
          LODWORD(v96) = v59[5];
          LODWORD(v95) = v59[4];
          LODWORD(v94) = v59[3];
          LODWORD(v93) = v59[2];
          LODWORD(v92) = v59[1];
          LODWORD(HandleInformation) = *v59;
          LODWORD(Object) = *(_DWORD *)v36;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            (__int64)v59,
            &EventCddStandardAllocationGdiSurface,
            v34,
            *((_QWORD *)v18 + 6),
            Object,
            HandleInformation,
            v92,
            v93,
            v94,
            v95,
            v96);
        }
      }
      else
      {
        v74 = v58 - 1;
        if ( v74 )
        {
          v75 = v74 - 1;
          if ( v75 )
          {
            if ( v75 == 1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              v76 = (_DWORD *)*((_QWORD *)v36 + 3);
              LODWORD(v93) = v76[2];
              LODWORD(v92) = v76[1];
              LODWORD(HandleInformation) = *v76;
              LODWORD(Object) = *(_DWORD *)v36;
              McTemplateK0pqtqq_EtwWriteTransfer(
                (__int64)v76,
                &EventCddStandardAllocationStagingSurface,
                v34,
                *((_QWORD *)v18 + 6),
                Object,
                HandleInformation,
                v92,
                v93);
            }
          }
          else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            v86 = (_DWORD *)*((_QWORD *)v36 + 3);
            LODWORD(v94) = v86[3];
            LODWORD(v93) = v86[2];
            LODWORD(v92) = v86[1];
            LODWORD(HandleInformation) = *v86;
            LODWORD(Object) = *(_DWORD *)v36;
            McTemplateK0pqqqqq_EtwWriteTransfer(
              (__int64)v86,
              &EventCddStandardAllocationShadowSurface,
              v34,
              *((_QWORD *)v18 + 6),
              Object,
              HandleInformation,
              v92,
              v93,
              v94);
          }
        }
        else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          v77 = (_DWORD *)*((_QWORD *)v36 + 3);
          LODWORD(v96) = v77[5];
          LODWORD(v95) = v77[4];
          LODWORD(v94) = v77[3];
          LODWORD(v93) = v77[2];
          LODWORD(v92) = v77[1];
          LODWORD(HandleInformation) = *v77;
          LODWORD(Object) = *(_DWORD *)v36;
          McTemplateK0pqqqqqqq_EtwWriteTransfer(
            (__int64)v77,
            &EventCddStandardAllocationSharedPrimarySurface,
            v34,
            *((_QWORD *)v18 + 6),
            Object,
            HandleInformation,
            v92,
            v93,
            v94,
            v95,
            v96);
        }
      }
    }
LABEL_35:
    v37 = *((_QWORD *)v13 + 2);
    v103 = 0;
    LOBYTE(HandleInformation) = v98 != 0;
    LODWORD(v14) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, PVOID, POBJECT_HANDLE_INFORMATION, struct DXGALLOCATION *, __int64 *, int *, char *))(*(_QWORD *)(*(_QWORD *)(v37 + 760) + 8LL) + 120LL))(
                     *(_QWORD *)(v37 + 768),
                     *((_QWORD *)v13 + 99),
                     *(_QWORD *)(*((_QWORD *)v18 + 6) + 8LL),
                     v115[v9].MaximumRenamingListLength,
                     BaseAddress,
                     HandleInformation,
                     v18,
                     &v106,
                     &v103,
                     &v113);
    v10 = (_BYTE)a8 && v113;
    v38 = *((_DWORD *)v18 + 18) & 0xFFFC0FFF;
    LOBYTE(a8) = v10;
    v39 = v103 & 0x3F;
    *((_DWORD *)v18 + 18) = v38 | (v39 << 12);
    *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL) = *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL) & 0xF81FFFFF | (v39 << 21);
    if ( (int)v14 < 0 )
    {
      goto LABEL_38;
    }
    v47 = v106;
    if ( !v106 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 4537;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmMultiAlloc", 4537LL, 0LL, 0LL, 0LL, 0LL);
      v47 = v106;
    }
    v48 = v115;
    *((_QWORD *)v18 + 3) = v47;
    v49 = (struct _DXGK_ALLOCATIONINFOFLAGS::$40A47C449A349A58A7C5834230A0E536::$A7A7060B19326E67B1E22F9FC616157D)v48[v9].Flags.Value;
    if ( (*(_WORD *)&v49 & 0x100) != 0 )
    {
      goto LABEL_107;
    }
    v50 = *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL);
    if ( (v50 & 0x20) == 0 && (*(_DWORD *)&v49 & 0x20200) == 0 )
    {
      if ( (v50 & 0x4000) == 0 )
      {
        goto LABEL_70;
      }
LABEL_107:
      if ( (*(_WORD *)&v49 & 0x100) != 0 )
      {
        *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL) |= 8u;
      }
    }
    if ( (v48[v9].Flags.Value & 0x200) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL) |= 0x20u;
    }
    if ( (v48[v9].Flags.Value & 0x20000) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)v18 + 6) + 4LL) |= 0x4000u;
    }
    LODWORD(v14) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 760LL) + 8LL)
                                                                                             + 200LL))(
                     *(_QWORD *)(*((_QWORD *)v13 + 2) + 768LL),
                     *((_QWORD *)v18 + 3),
                     0LL,
                     0LL,
                     0LL,
                     0LL);
    if ( (int)v14 < 0 )
    {
      goto LABEL_38;
    }
    v69 = *((_QWORD *)v18 + 6);
    *((_DWORD *)v18 + 18) |= 0x800u;
    if ( (*(_DWORD *)(v69 + 4) & 0x4000) != 0 )
    {
      VIDMM_EXPORT::VidMmUnpinAllocation(
        *(VIDMM_EXPORT **)(*((_QWORD *)v13 + 2) + 760LL),
        *(struct VIDMM_GLOBAL **)(*((_QWORD *)v13 + 2) + 768LL),
        *((struct VIDMM_MULTI_ALLOC **)v18 + 3));
      *((_DWORD *)v18 + 18) &= ~0x800u;
    }
LABEL_70:
    if ( DXGDEVICE::UmdManagesResidency(v13) && a6 && *((_DWORD *)a6 + 4) == 2 )
    {
      v64 = *((_QWORD *)v13 + 2);
      v65 = (struct VIDMM_DEVICE *)*((_QWORD *)v13 + 99);
      v66 = *((_DWORD *)v18 + 18) >> 12;
      v108 = 0LL;
      v110 = 0LL;
      VIDMM_EXPORT::VidMmGetDevicePagingQueue(*(VIDMM_EXPORT **)(v64 + 760), v65, v66 & 0x3F, &v108, &v110);
      v67 = *((_QWORD *)v13 + 2);
      v109 = 0LL;
      v111[0] = 0LL;
      Resident = VIDMM_EXPORT::VidMmMakeResident(
                   *(VIDMM_EXPORT **)(v67 + 760),
                   *(struct VIDMM_GLOBAL **)(v67 + 768),
                   v108,
                   (struct VIDMM_MULTI_ALLOC **)v18 + 3,
                   1u,
                   3u,
                   &v109,
                   v111);
      v14 = Resident;
      if ( Resident < 0 )
      {
        WdLogSingleEntry1(2LL, Resident);
        WdLogGlobalForLineNumber = 4626;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to make shadow allocation resident. Status = 0x%I64x",
          v14,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_38;
      }
      if ( Resident == 259 )
      {
        VIDMM_EXPORT::VidMmWaitForFences(
          *(VIDMM_EXPORT **)(*((_QWORD *)v13 + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)v13 + 2) + 768LL),
          &v110,
          &v109);
        LODWORD(v14) = 0;
      }
    }
    v18 = (struct DXGALLOCATION *)*((_QWORD *)v18 + 8);
    ++v9;
    v16 = v101;
    v11 = v114;
    v15 = v98;
  }
  if ( (int)v14 >= 0 )
  {
    a2->Flags = (D3DKMT_CREATEALLOCATIONFLAGS)(*(_DWORD *)&a2->Flags & 0xFFFFBFFF | (v10 << 14));
    return (unsigned int)v14;
  }
LABEL_39:
  v40 = 0;
  if ( a2->NumAllocations )
  {
    v41 = a5;
    do
    {
      if ( (*((_DWORD *)v41 + 18) & 0x800) != 0 )
      {
        VIDMM_EXPORT::VidMmUnpinAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)v13 + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)v13 + 2) + 768LL),
          *((struct VIDMM_MULTI_ALLOC **)v41 + 3));
        *((_DWORD *)v41 + 18) &= ~0x800u;
        v20 = a7;
      }
      v42 = *((_QWORD *)v41 + 6);
      v43 = *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(v42 + 8);
      if ( v43
        && !v20
        && (!*((_DWORD *)v13 + 116) && (*(_DWORD *)(v42 + 4) & 1) != 0 || (*(_DWORD *)(v42 + 4) & 2) != 0) )
      {
        VIDMM_EXPORT::VidMmInvalidateAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)v13 + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)v13 + 2) + 768LL),
          v43);
        *(_DWORD *)(*((_QWORD *)v41 + 6) + 4LL) |= 0x10u;
      }
      v44 = (struct VIDMM_MULTI_ALLOC *)*((_QWORD *)v41 + 3);
      if ( v44 )
      {
        VIDMM_EXPORT::VidMmCloseAllocation(
          *(VIDMM_EXPORT **)(*((_QWORD *)v13 + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)v13 + 2) + 768LL),
          v44,
          0LL,
          (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1);
        *((_QWORD *)v41 + 3) = 0LL;
      }
      else
      {
        DXGDEVICE::TraceCloseParavirtualizedAllocation((DXGPROCESS **)v13, v41);
      }
      v20 = a7;
      if ( !a7 )
      {
        DXGDEVICE::DestroyAdapterAllocation((DXGPROCESS **)v13, *((struct DXGADAPTERALLOCATION **)v41 + 6));
        v20 = a7;
      }
      v41 = (struct DXGALLOCATION *)*((_QWORD *)v41 + 8);
      ++v40;
    }
    while ( v40 < a2->NumAllocations );
  }
  return (unsigned int)v14;
}
