/*
 * XREFs of ?VerifySupportedSegmentSetAndAdjustFlags@VIDMM_GLOBAL@@QEAAEKKPEAU_DXGK_ALLOCATIONINFOFLAGS_WDDM2_0@@_K1_NPEAU_VIDMM_VERIFY_SUPPORTED_SEGMENT@@@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEBUVIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 * Callees:
 *     ?VerifySegmentSet@VIDMM_GLOBAL@@QEAAEKKKPEAK@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall VIDMM_GLOBAL::VerifySupportedSegmentSetAndAdjustFlags(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        unsigned int a3,
        struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        bool a7,
        struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *a8)
{
  struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *v8; // r10
  unsigned int v10; // ebp
  __int64 v12; // r13
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // r9d
  char v16; // r14
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned __int8 v19; // r11
  __int64 v20; // r13
  unsigned int v21; // edx
  unsigned int v22; // r8d
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  const wchar_t *v27; // r9
  unsigned __int8 result; // al
  struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *v29; // rdx
  unsigned int v30; // r8d
  int v31; // r9d
  __int64 v32; // r10
  UINT Value; // ecx
  __int64 v34; // rcx
  unsigned int v35; // r8d
  unsigned int i; // edx
  __int64 v37; // rax
  __int64 v38; // [rsp+A0h] [rbp+8h]
  char v40; // [rsp+B0h] [rbp+18h]

  v8 = a4;
  v10 = a3;
  v38 = a2;
  v12 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2);
  if ( (~*(_DWORD *)(v12 + 60) & a3) != 0 )
  {
    WdLogSingleEntry0(1LL);
    v26 = 11991LL;
    v27 = L"Specified write segment set reference invalid segment.\n";
    goto LABEL_26;
  }
  v13 = a3;
  v14 = 0;
  v15 = 0;
  if ( !v13 )
  {
    goto LABEL_8;
  }
  do
  {
    if ( (v13 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 1648) + 8LL * v14) + 104LL) & 0x1001) == 0 )
    {
      v15 |= 1 << v14;
    }
    ++v14;
    v13 >>= 1;
  }
  while ( v13 );
  v16 = 0;
  if ( !v15 )
  {
LABEL_8:
    v16 = 1;
  }
  v17 = v10;
  v18 = 0;
  while ( v17 )
  {
    if ( (v17 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 1648) + 8LL * v18) + 104LL) & 0x1001) != 0 )
    {
      v40 = 1;
      goto LABEL_15;
    }
    v17 >>= 1;
    ++v18;
  }
  v40 = 0;
LABEL_15:
  if ( (v8->Value & 0x40000) != 0 && !v16 )
  {
    WdLogSingleEntry0(1LL);
    v26 = 12005LL;
    v27 = L"CpuVisibleOnDemand allocations only support aperture segments.\n";
    goto LABEL_26;
  }
  if ( (v8->Value & 0x20000) == 0 )
  {
    v19 = v40;
LABEL_18:
    v20 = v38;
    goto LABEL_19;
  }
  if ( VIDMM_GLOBAL::VerifySegmentSet(this, a2, v10, 0x10000, 0LL) )
  {
    v19 = v40;
    if ( v40 )
    {
      WdLogSingleEntry0(1LL);
      v26 = 12052LL;
      v27 = L"HardwareProtected allocations in aperture segments are not supported.\n";
      goto LABEL_26;
    }
    v35 = 0;
    for ( i = v10; i; i >>= 1 )
    {
      if ( (i & 1) != 0 )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(v12 + 1648) + 8LL * v35);
        if ( a5 > *(_QWORD *)(v37 + 432) )
        {
          WdLogSingleEntry0(1LL);
          v26 = 12067LL;
          v27 = L"HardwareProtected allocation size is greater than a supported segment VPR range size.\n";
          goto LABEL_26;
        }
        if ( (*(_DWORD *)(v37 + 104) & 0x20) != 0 )
        {
          WdLogSingleEntry0(1LL);
          v26 = 12072LL;
          v27 = L"HardwareProtected allocations are not supported in pitch aligned segments.\n";
          goto LABEL_26;
        }
      }
      ++v35;
    }
    v8 = a4;
    goto LABEL_18;
  }
  v20 = v38;
  v34 = *(_QWORD *)(*((_QWORD *)this + 3) + 3040LL);
  if ( (*(_DWORD *)(344 * v38 + v34 + 16) & 0x10) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v26 = 12044LL;
    v27 = L"HardwareProtected allocations must be in segments which support VPR.\n";
    goto LABEL_26;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(v34);
    WdLogGlobalForLineNumber = 12023;
  }
  v8 = a4;
  v19 = v40;
  if ( *(_DWORD *)(*((_QWORD *)this + 3) + 420LL) != 1297040209 )
  {
    a4->Value &= ~0x20000u;
  }
LABEL_19:
  v21 = v10;
  v22 = 0;
  v23 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v20);
  if ( (~*(_DWORD *)(v23 + 60) & v10) == 0 )
  {
    while ( v21 )
    {
      if ( (v21 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 1648) + 8LL * v22) + 104LL) & 0x20) != 0 )
      {
        if ( !a6 )
        {
          WdLogSingleEntry0(1LL);
          v26 = 12094LL;
          v27 = L"Must specified PitchAlignedSize on allocation supported in PitchedAlign segment.\n";
          goto LABEL_26;
        }
        if ( a6 >= a5 )
        {
          v29 = a8;
          *(_DWORD *)a8 |= 4u;
          goto LABEL_29;
        }
        WdLogSingleEntry0(1LL);
        v26 = 12100LL;
        v27 = L"PitchAlignedSize must be greater or equal to Size.\n";
        goto LABEL_26;
      }
      v21 >>= 1;
      ++v22;
    }
  }
  v29 = a8;
  *(_DWORD *)a8 &= ~4u;
LABEL_29:
  if ( (v8->Value & 0x800004) == 4 )
  {
    if ( *((_BYTE *)this + 7017) )
    {
      v30 = 0;
      v31 = 0;
      v32 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2);
      if ( (~*(_DWORD *)(v32 + 60) & v10) != 0 )
      {
        goto LABEL_38;
      }
      if ( v10 )
      {
        do
        {
          if ( (v10 & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 1648) + 8LL * v30) + 104LL) & 0x10) == 0 )
          {
            v31 |= 1 << v30;
          }
          ++v30;
          v10 >>= 1;
        }
        while ( v10 );
        if ( v31 )
        {
LABEL_38:
          WdLogSingleEntry0(1LL);
          v26 = 12130LL;
          v27 = L"Cached allocations must only support cache coherent segments on adapters                                "
                 "      which have cache coherent aperture segments available.\n";
LABEL_26:
          WdLogGlobalForLineNumber = v26;
          DxgkLogInternalTriageEvent(v24, 0x40000LL, v25, (__int64)v27, v26, 0LL, 0LL, 0LL);
          return 0;
        }
      }
      v8 = a4;
    }
    else if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 8) == 0 && !v16 )
    {
      WdLogSingleEntry0(1LL);
      v26 = 12137LL;
      v27 = L"Cached allocations must only support aperture segments on adapters                                      whic"
             "h do not have any cache coherent aperture segments.\n";
      goto LABEL_26;
    }
  }
  Value = v8->Value;
  if ( (v8->Value & 0x20000001) == 0x20000001 && !v16 && (Value & 0x200) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v26 = 12148LL;
    v27 = L"Shareable can only be used in combination                            with CpuVisible if the supported segment "
           "                           set contains exclusively aperture segments.\n";
    goto LABEL_26;
  }
  if ( (Value & 0x100000) != 0 && !v16 )
  {
    WdLogSingleEntry0(1LL);
    v26 = 12155LL;
    v27 = L"Cross adapter allocations must use only aperture segment.";
    goto LABEL_26;
  }
  if ( (Value & 0x4000) != 0 && !v16 )
  {
    WdLogSingleEntry0(1LL);
    v26 = 12162LL;
    v27 = L"History buffer can only be allocated from an aperture segment.\n";
    goto LABEL_26;
  }
  if ( a7 && (Value & 1) != 0 && !v16 )
  {
    WdLogSingleEntry0(1LL);
    v26 = 12174LL;
    v27 = L"Context allocations can only be used in combination                        with CpuVisible if the supported se"
           "gment                        set contains exclusively aperture segment.\n";
    goto LABEL_26;
  }
  result = 1;
  *(_DWORD *)v29 = (2 * v19) | v16 & 0xFD | *(_DWORD *)v29 & 0xFFFFFFFC;
  return result;
}
