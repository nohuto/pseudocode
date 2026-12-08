/*
 * XREFs of ?VidMmUpdateGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAU_D3DKMT_UPDATEGPUVIRTUALADDRESS@@PEAUVIDMM_COMPANION_CONTEXT@@IPEAPEAUVIDMM_MULTI_ALLOC@@PEAU_VIDSCH_SYNC_OBJECT@@PEAPEAU_KSEMAPHORE@@@Z
 * Callers:
 *     VidMmUpdateGpuVirtualAddress
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAUVIDMM_VAD@@_K1IPEAX1W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@111K@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ??_GVIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAAPEAXI@Z
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?IsRangeValid@@YAE_K00@Z
 *     ?RecordVaPagingHistoryUpdateGpuVa@VIDMM_GLOBAL@@QEAAXEPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@IPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaFailure@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@JI@Z
 *     ?RecordVaPagingHistoryUpdateGpuVaOp@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAU_VIDSCH_CONTEXT@@PEAUVIDMM_ALLOC@@PEAU_D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION@@@Z
 *     ?ReferenceReservedZeroVad@CVirtualAddressAllocator@@QEAAPEAUVIDMM_VAD@@_K0@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqqqqxpp_EtwWriteTransfer
 *     memset
 *     VidSchSubmitGlobalCommand
 *     VidSchWaitForSingleSyncObject
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmUpdateGpuVirtualAddress(
        VIDMM_GLOBAL *this,
        struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *a2,
        struct VIDMM_COMPANION_CONTEXT *a3,
        int a4,
        struct VIDMM_MULTI_ALLOC **a5,
        struct _VIDSCH_SYNC_OBJECT *a6,
        struct _KSEMAPHORE **a7)
{
  struct _D3DKMT_UPDATEGPUVIRTUALADDRESS *v9; // r12
  unsigned __int64 *v10; // r10
  __int64 v11; // rax
  __int64 v12; // r9
  char *v13; // rsi
  __int64 v14; // rax
  unsigned int *v15; // rdx
  VIDMM_GLOBAL *v16; // rcx
  __int64 v17; // r8
  struct _VIDSCH_CONTEXT *v18; // r9
  __int64 v19; // r10
  UINT i; // eax
  char *v21; // rax
  VIDMM_GLOBAL *v22; // r15
  struct _KTHREAD **v23; // rbx
  struct _RTL_BALANCED_NODE *v24; // r14
  struct _RTL_BALANCED_NODE *v25; // r8
  _RTL_BALANCED_NODE **v26; // rcx
  struct _RTL_BALANCED_NODE *v27; // rax
  struct _RTL_BALANCED_NODE **ParentValue; // rdx
  struct _D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION *v29; // r14
  __int64 v30; // r15
  D3DDDI_UPDATEGPUVIRTUALADDRESS_OPERATION_TYPE OperationType; // eax
  unsigned __int64 BaseAddress; // r12
  __int64 v33; // rcx
  __int64 v34; // r8
  struct VIDMM_ALLOC *v35; // rbx
  VIDMM_GLOBAL *v36; // rcx
  VIDMM_GLOBAL *v37; // r10
  D3DGPU_SIZE_T AllocationSizeInBytes; // r8
  unsigned __int64 AllocationOffsetInBytes; // r11
  D3DGPU_SIZE_T SizeInBytes; // rax
  unsigned __int64 v41; // r9
  __int64 v42; // rdx
  __int64 Value; // rbx
  unsigned int v44; // ecx
  PVOID v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  _QWORD *v48; // rcx
  _QWORD *v49; // rax
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rax
  VIDMM_GLOBAL *v53; // rcx
  PVOID v54; // rax
  __int64 v55; // rax
  _QWORD *v56; // rcx
  _QWORD *v57; // rax
  int v58; // r14d
  __int64 v59; // rcx
  __int64 v60; // r8
  int v61; // ebx
  __int64 v62; // rcx
  __int64 v63; // r8
  VIDMM_GLOBAL *v64; // rcx
  __int64 v65; // rdx
  volatile signed __int32 *v66; // rcx
  __int64 result; // rax
  unsigned int j; // r8d
  __int64 v69; // rax
  __int128 *v70; // rcx
  char *v71; // rbx
  unsigned int *v72; // r9
  _QWORD *v73; // rsi
  VIDMM_GLOBAL *v74; // rcx
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rax
  unsigned __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // r8
  _RTL_BALANCED_NODE *v81; // rdx
  _RTL_BALANCED_NODE *v82; // rax
  __int64 v83; // rax
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  int v85; // [rsp+78h] [rbp-90h]
  __int128 v86; // [rsp+80h] [rbp-88h] BYREF
  UINT v87; // [rsp+90h] [rbp-78h]
  int v88; // [rsp+94h] [rbp-74h]
  unsigned int v89; // [rsp+98h] [rbp-70h]
  D3DGPU_SIZE_T v90; // [rsp+A0h] [rbp-68h]
  struct VIDMM_PROCESS *v91; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v92; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v93; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v94; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v95; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v96; // [rsp+D0h] [rbp-38h]
  UINT *p_NumOperations; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v98; // [rsp+E0h] [rbp-28h]
  UINT64 DriverProtection; // [rsp+E8h] [rbp-20h]
  __int64 v100; // [rsp+F0h] [rbp-18h]
  __int64 v101; // [rsp+F8h] [rbp-10h]
  LARGE_INTEGER v102; // [rsp+100h] [rbp-8h] BYREF
  struct VIDMM_ALLOC *v103; // [rsp+108h] [rbp+0h]
  __int64 v104; // [rsp+110h] [rbp+8h]
  unsigned __int64 v105; // [rsp+118h] [rbp+10h]
  CVirtualAddressAllocator *v106; // [rsp+120h] [rbp+18h]
  struct _RTL_BALANCED_NODE *v107; // [rsp+128h] [rbp+20h]
  _BYTE v108[24]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v109[18]; // [rsp+148h] [rbp+40h] BYREF
  char v112; // [rsp+1F8h] [rbp+F0h]
  bool v114; // [rsp+218h] [rbp+110h]

  v102.QuadPart = 0LL;
  v9 = a2;
  *a7 = (struct _KSEMAPHORE *)((char *)a3 + 24);
  if ( KeWaitForSingleObject((char *)a3 + 24, Executive, 0, 0, &v102) == STATUS_TIMEOUT )
  {
    WdLogSingleEntry0(3LL);
    result = 3223191810LL;
    WdLogGlobalForLineNumber = 24406;
    return result;
  }
  v10 = *(unsigned __int64 **)a3;
  v11 = *((_QWORD *)a3 + 2);
  v12 = *((_QWORD *)a3 + 1);
  v107 = 0LL;
  v13 = 0LL;
  v94 = -1LL;
  v91 = *(struct VIDMM_PROCESS **)(v11 + 8);
  v92 = v10[2];
  v14 = *(_QWORD *)(v12 + 96);
  v96 = -1LL;
  v106 = (CVirtualAddressAllocator *)v10;
  v85 = -1073741811;
  v88 = *(unsigned __int16 *)(v14 + 6);
  *((_QWORD *)&v86 + 1) = &v86;
  *(_QWORD *)&v86 = &v86;
  v112 = 0;
  v93 = 0LL;
  v95 = 0LL;
  p_NumOperations = &v9->NumOperations;
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVa(
      v16,
      1,
      *(struct VIDMM_PROCESS **)(v19 + 96),
      v18,
      *v15,
      a6,
      v9->FenceValue);
    v15 = &v9->NumOperations;
  }
  else
  {
    p_NumOperations = v15;
  }
  if ( (byte_140082202 & 0x40) != 0 )
  {
    McTemplateK0qqqqqxpp_EtwWriteTransfer(
      (__int64)v16,
      (__int64)v15,
      v17,
      v9->hDevice,
      v9->hContext,
      v9->hFenceObject,
      *v15,
      v9->Flags.Value,
      v9->FenceValue,
      (char)a6,
      *((_QWORD *)a3 + 1));
  }
  for ( i = 0; ; i = v87 + 1 )
  {
    v87 = i;
    if ( i >= *p_NumOperations )
    {
      if ( (v9->Flags.Value & 1) == 0 )
      {
        *((_BYTE *)a6 + 25) = 0;
        v58 = VidSchWaitForSingleSyncObject(*((_QWORD *)a3 + 1), (__int64)a6, v9->FenceValue);
        if ( v58 < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 24716;
          DxgkLogInternalTriageEvent(
            v59,
            0x40000LL,
            v60,
            (__int64)L"VidSchWaitForSingleSyncObject failed",
            24716LL,
            0LL,
            0LL,
            0LL);
          v61 = 16;
          goto LABEL_61;
        }
      }
      v21 = (char *)operator new(0xB8uLL, 0x39346956u, POOL_FLAG_PAGED);
      v13 = v21;
      if ( !v21 )
      {
        v13 = 0LL;
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 24731;
        v61 = 17;
        v58 = -1073741801;
        goto LABEL_61;
      }
      memset(v21, 0, 0xB8uLL);
      v22 = this;
      v23 = (struct _KTHREAD **)v106;
      *((_QWORD *)v13 + 13) = v13 + 96;
      *((_QWORD *)v13 + 12) = v13 + 96;
      *((_QWORD *)v13 + 7) = v13 + 48;
      *((_QWORD *)v13 + 6) = v13 + 48;
      *((_QWORD *)v13 + 1) = this;
      *((_DWORD *)v13 + 5) = v9->NumOperations;
      *((_QWORD *)v13 + 10) = v9->FenceValue + 1;
      *((_DWORD *)v13 + 4) = v88;
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v108, v23 + 7);
      v24 = CVirtualAddressAllocator::ReferenceReservedZeroVad(
              (CVirtualAddressAllocator *)v23,
              (_RTL_BALANCED_NODE *)v94,
              v93);
      if ( v24 )
      {
        if ( !v112 )
        {
          v25 = v107;
          goto LABEL_13;
        }
        v25 = CVirtualAddressAllocator::ReferenceReservedZeroVad(
                (CVirtualAddressAllocator *)v23,
                (_RTL_BALANCED_NODE *)v96,
                v95);
        if ( v25 )
        {
LABEL_13:
          *((_QWORD *)v13 + 14) = v24;
          *((_QWORD *)v13 + 18) = v13 + 112;
          v26 = &v24[3].Children[1];
          *((_QWORD *)v13 + 15) = v25;
          *((_QWORD *)v13 + 21) = v13 + 120;
          v27 = (struct _RTL_BALANCED_NODE *)(v13 + 128);
          ParentValue = (struct _RTL_BALANCED_NODE **)v24[3].ParentValue;
          if ( *ParentValue != (struct _RTL_BALANCED_NODE *)&v24[3].Right )
          {
            goto LABEL_14;
          }
          v27->Children[0] = (_RTL_BALANCED_NODE *)v26;
          *((_QWORD *)v13 + 17) = ParentValue;
          *ParentValue = v27;
          v24[3].ParentValue = (ULONG_PTR)v27;
          if ( v25 )
          {
            v81 = (_RTL_BALANCED_NODE *)(v13 + 152);
            if ( (_RTL_BALANCED_NODE **)v27->Children[0] != v26 )
            {
LABEL_14:
              __fastfail(3u);
            }
            v81->Children[0] = (_RTL_BALANCED_NODE *)v26;
            *((_QWORD *)v13 + 20) = v27;
            v27->Children[0] = v81;
            v24[3].ParentValue = (ULONG_PTR)v81;
            v13[176] = 1;
          }
          v70 = (__int128 *)v86;
          v71 = v13;
          while ( v70 != &v86 )
          {
            *((_QWORD *)v70 - 1) = v24;
            if ( !*((_QWORD *)v70 + 10) )
            {
              v82 = v24[4].Children[0];
              if ( v82 )
              {
                *((_QWORD *)v70 + 10) = v82[3].Children[1];
              }
            }
            v70 = *(__int128 **)v70;
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v108);
          v72 = (unsigned int *)(v13 + 32);
          v73 = v13 + 96;
          *((_QWORD *)v71 + 8) = a5;
          *((_DWORD *)v71 + 8) = a4;
          *((_QWORD *)v71 + 3) = v9->Operations;
          v9->Operations = 0LL;
          *((_QWORD *)v71 + 9) = a6;
          *((_QWORD *)v71 + 11) = a3;
          *(_QWORD *)v71 = *((_QWORD *)a3 + 1);
          if ( (__int128 *)v86 == &v86 )
          {
            v73[1] = v73;
            *v73 = v73;
          }
          else
          {
            *(_OWORD *)v73 = v86;
            *(_QWORD *)(*v73 + 8LL) = v73;
            **((_QWORD **)v71 + 13) = v73;
          }
          *((_QWORD *)&v86 + 1) = &v86;
          *(_QWORD *)&v86 = &v86;
          _InterlockedIncrement((volatile signed __int32 *)a6 + 9);
          for ( j = 0; j < *v72; ++j )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)v71 + 8) + 8LL * j) + 176LL));
          }
          memset(v109, 0, 0x50uLL);
          LODWORD(v109[5]) = 2;
          v109[3] = VIDMM_GLOBAL::VidMmiUpdateGpuVirtualAddress;
          v69 = *((_QWORD *)a3 + 1);
          LODWORD(v109[0]) = 2;
          v109[6] = v71;
          v109[4] = 0LL;
          VidSchSubmitGlobalCommand(*(_QWORD *)(*(_QWORD *)(v69 + 104) + 32LL), (__int64)v109);
          return 0LL;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 24766;
        v61 = 19;
      }
      else
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 24752;
        v61 = 18;
      }
      v58 = -1073741811;
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v108);
      goto LABEL_62;
    }
    v29 = &v9->Operations[(unsigned __int64)i];
    v30 = i;
    OperationType = v29->OperationType;
    if ( v29->OperationType && OperationType != D3DDDI_UPDATEGPUVIRTUALADDRESS_MAP_PROTECT )
    {
      if ( OperationType == D3DDDI_UPDATEGPUVIRTUALADDRESS_UNMAP )
      {
        BaseAddress = v29->Map.BaseAddress;
        v50 = BaseAddress + v29->Map.SizeInBytes;
        if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
        {
          VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v53, v91, *((struct _VIDSCH_CONTEXT **)a3 + 1), 0LL, v29);
        }
        if ( !IsRangeValid(BaseAddress, v50, v92) )
        {
          v61 = 8;
          goto LABEL_60;
        }
        v54 = VIDMM_MAPPED_VA_RANGE::operator new();
        if ( !v54
          || (v55 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                      (__int64)v54,
                      0LL,
                      BaseAddress,
                      v50,
                      v88,
                      0LL,
                      0LL,
                      (v29->Unmap.Protection.Value & 8) == 0 ? 6 : 0,
                      v29->Unmap.Protection.Value,
                      0LL,
                      0LL,
                      0LL,
                      0)) == 0 )
        {
          v61 = 9;
          _InterlockedIncrement(&dword_1400827A4);
          WdLogSingleEntry1(6LL, 9LL);
          WdLogGlobalForLineNumber = 24620;
          DxgkLogInternalTriageEvent(
            v79,
            262145LL,
            v80,
            (__int64)L"Failed to allocate VIDMM_MAPPED_VA_RANGE",
            9LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_60;
        }
        v56 = (_QWORD *)*((_QWORD *)&v86 + 1);
        v57 = (_QWORD *)(v55 + 8);
        if ( **((__int128 ***)&v86 + 1) != &v86 )
        {
          goto LABEL_14;
        }
        v57[1] = *((_QWORD *)&v86 + 1);
        *v57 = &v86;
        *v56 = v57;
        *((_QWORD *)&v86 + 1) = v57;
      }
      else
      {
        if ( OperationType != D3DDDI_UPDATEGPUVIRTUALADDRESS_COPY )
        {
LABEL_111:
          WdLogSingleEntry1(3LL, v30);
          WdLogGlobalForLineNumber = 24686;
          v61 = 14;
          goto LABEL_60;
        }
        BaseAddress = v29->Unmap.Protection.Value;
        v50 = BaseAddress + v29->Map.SizeInBytes;
        if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
        {
          VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v74, v91, *((struct _VIDSCH_CONTEXT **)a3 + 1), 0LL, v29);
        }
        if ( !IsRangeValid(BaseAddress, v50, v92) )
        {
          v61 = 10;
          goto LABEL_60;
        }
        v75 = v29->Map.BaseAddress;
        v76 = v75 + v29->Map.SizeInBytes;
        if ( v76 <= v75 )
        {
          WdLogSingleEntry1(3LL, v30);
          WdLogGlobalForLineNumber = 24646;
          v61 = 11;
          goto LABEL_60;
        }
        if ( (v75 & 0xFFF) != 0 || (v76 & 0xFFF) != 0 )
        {
          WdLogSingleEntry1(3LL, v30);
          WdLogGlobalForLineNumber = 24652;
          v61 = 12;
          goto LABEL_60;
        }
        if ( BaseAddress < v76 && v50 > v75 )
        {
          WdLogSingleEntry1(3LL, v30);
          WdLogGlobalForLineNumber = 24659;
          v61 = 13;
          goto LABEL_60;
        }
        v77 = v96;
        v112 = 1;
        if ( v96 > v75 )
        {
          v77 = v29->Map.BaseAddress;
        }
        v96 = v77;
        v78 = v95;
        if ( v95 < v76 )
        {
          v78 = v76;
        }
        v95 = v78;
      }
      goto LABEL_40;
    }
    BaseAddress = v29->Map.BaseAddress;
    v105 = BaseAddress + v29->Map.SizeInBytes;
    if ( !IsRangeValid(BaseAddress, v105, v92) )
    {
      break;
    }
    v35 = a5[v29->Map.hAllocation];
    v103 = v35;
    if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this) )
    {
      VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaOp(v36, v91, *((struct _VIDSCH_CONTEXT **)a3 + 1), v35, v29);
      v37 = this;
    }
    AllocationSizeInBytes = v29->Map.AllocationSizeInBytes;
    if ( (AllocationSizeInBytes & 0xFFF) != 0
      || (AllocationOffsetInBytes = v29->Map.AllocationOffsetInBytes,
          v98 = AllocationOffsetInBytes,
          (AllocationOffsetInBytes & 0xFFF) != 0) )
    {
      WdLogSingleEntry1(3LL, v87);
      WdLogGlobalForLineNumber = 24486;
      v61 = 2;
      goto LABEL_60;
    }
    SizeInBytes = v29->Map.SizeInBytes;
    v90 = SizeInBytes;
    if ( AllocationSizeInBytes )
    {
      if ( AllocationSizeInBytes > SizeInBytes )
      {
        WdLogSingleEntry1(3LL, v30);
        WdLogGlobalForLineNumber = 24502;
        v61 = 3;
        goto LABEL_60;
      }
      if ( SizeInBytes % AllocationSizeInBytes )
      {
        WdLogSingleEntry1(3LL, v30);
        WdLogGlobalForLineNumber = 24511;
        v61 = 4;
        goto LABEL_60;
      }
      SizeInBytes = v90;
    }
    else
    {
      v29->Map.AllocationSizeInBytes = SizeInBytes;
      AllocationSizeInBytes = SizeInBytes;
      v90 = SizeInBytes;
    }
    if ( AllocationSizeInBytes + AllocationOffsetInBytes < AllocationOffsetInBytes
      || AllocationSizeInBytes + AllocationOffsetInBytes > *(_QWORD *)(***(_QWORD ***)v35 + 16LL) )
    {
      WdLogSingleEntry3(3LL, *(_QWORD *)(***(_QWORD ***)v35 + 16LL), v30, 24523LL);
      WdLogGlobalForLineNumber = 24523;
      v61 = 5;
      goto LABEL_60;
    }
    if ( (*((_BYTE *)v37 + 40937) & 2) != 0 )
    {
      LODWORD(v41) = 1;
      v101 = 1LL;
      v114 = SizeInBytes != AllocationSizeInBytes;
    }
    else
    {
      v98 = 0LL;
      v114 = 0;
      v41 = SizeInBytes / AllocationSizeInBytes;
      v101 = v41;
      SizeInBytes = AllocationSizeInBytes;
      v90 = AllocationSizeInBytes;
      if ( v41 >= 0xFFFFFFFF )
      {
        WdLogSingleEntry1(3LL, v30);
        WdLogGlobalForLineNumber = 24547;
        v61 = 6;
        goto LABEL_60;
      }
    }
    DriverProtection = 0LL;
    v42 = BaseAddress;
    v100 = BaseAddress;
    if ( v29->OperationType )
    {
      Value = v29->MapProtect.Protection.Value;
      DriverProtection = v29->MapProtect.DriverProtection;
    }
    else
    {
      Value = 1LL;
    }
    v44 = 0;
    while ( 1 )
    {
      v89 = v44;
      if ( v44 >= (unsigned int)v41 )
      {
        break;
      }
      v104 = v42 + SizeInBytes;
      v45 = VIDMM_MAPPED_VA_RANGE::operator new();
      if ( !v45
        || (v114 ? (v46 = v29->Map.AllocationSizeInBytes >> 12) : (v46 = 0LL),
            (v47 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                     (__int64)v45,
                     0LL,
                     v100,
                     v104,
                     v88,
                     (__int64)v103,
                     v29->Map.AllocationOffsetInBytes,
                     1,
                     Value,
                     DriverProtection,
                     v46,
                     v98,
                     0)) == 0) )
      {
        v61 = 7;
        _InterlockedIncrement(&dword_1400827A4);
        WdLogSingleEntry1(6LL, 7LL);
        WdLogGlobalForLineNumber = 24582;
        DxgkLogInternalTriageEvent(
          v62,
          262145LL,
          v63,
          (__int64)L"Failed to allocate VIDMM_MAPPED_VA_RANGE",
          7LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_60;
      }
      v48 = (_QWORD *)*((_QWORD *)&v86 + 1);
      v49 = (_QWORD *)(v47 + 8);
      if ( **((__int128 ***)&v86 + 1) != &v86 )
      {
        goto LABEL_14;
      }
      v49[1] = *((_QWORD *)&v86 + 1);
      *v49 = &v86;
      v42 = v41;
      LODWORD(v41) = v101;
      *v48 = v49;
      *((_QWORD *)&v86 + 1) = v49;
      v44 = v89 + 1;
      SizeInBytes = v90;
      v100 = v42;
    }
    v50 = v105;
LABEL_40:
    if ( v50 <= BaseAddress )
    {
      goto LABEL_111;
    }
    if ( ((BaseAddress | v50) & 0xFFF) != 0 )
    {
      WdLogSingleEntry1(3LL, v30);
      WdLogGlobalForLineNumber = 24692;
      v61 = 15;
      goto LABEL_60;
    }
    v51 = v94;
    if ( v94 > BaseAddress )
    {
      v51 = BaseAddress;
    }
    v9 = a2;
    v94 = v51;
    v52 = v93;
    if ( v93 < v50 )
    {
      v52 = v50;
    }
    v93 = v52;
  }
  v61 = 1;
LABEL_60:
  v58 = v85;
LABEL_61:
  v22 = this;
LABEL_62:
  if ( (byte_140082202 & 0x40) != 0 )
  {
    LODWORD(Timeout) = v61;
    McTemplateK0qq_EtwWriteTransfer(v33, &UpdateGpuVirtualAddressFailure, v34, v58, (__int64)Timeout);
  }
  if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(v22) )
  {
    VIDMM_GLOBAL::RecordVaPagingHistoryUpdateGpuVaFailure(v64, v91, v58, v61);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)((char *)a3 + 24), 0, 1, 0);
  if ( v13 )
  {
    VIDMM_DEVICE_COMMAND_UPDATEGPUVA::`scalar deleting destructor'((VIDMM_DEVICE_COMMAND_UPDATEGPUVA *)v13, v65);
  }
  while ( 1 )
  {
    v66 = (volatile signed __int32 *)v86;
    if ( (__int128 *)v86 == &v86 )
    {
      return (unsigned int)v58;
    }
    if ( *(__int128 **)(v86 + 8) != &v86 )
    {
      goto LABEL_14;
    }
    v83 = *(_QWORD *)v86;
    if ( *(_QWORD *)(*(_QWORD *)v86 + 8LL) != (_QWORD)v86 )
    {
      goto LABEL_14;
    }
    *(_QWORD *)&v86 = *(_QWORD *)v86;
    *(_QWORD *)(v83 + 8) = &v86;
    *(_QWORD *)v66 = 0LL;
    *((_QWORD *)v66 + 1) = 0LL;
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v66 - 2);
  }
}
