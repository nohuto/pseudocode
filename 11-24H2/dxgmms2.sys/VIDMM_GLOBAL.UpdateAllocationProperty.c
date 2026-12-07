/*
 * XREFs of ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEBUVIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 * Callers:
 *     VidMmUpdateAllocationProperty
 * Callees:
 *     ?GetMostPreferredSegment@VIDMM_GLOBAL@@QEAAPEAVVIDMM_SEGMENT@@KU_D3DDDI_SEGMENTPREFERENCE@@PEA_N@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?VerifyBudgetGroups@VIDMM_GLOBAL@@QEAAEKKPEAVVIDMM_SEGMENT@@PEAU_VIDMM_VERIFY_BUDGET_GROUPS@@@Z
 *     ?VerifyPreferredSegmentIsSubset@VIDMM_GLOBAL@@QEAAEU_D3DDDI_SEGMENTPREFERENCE@@K@Z
 *     ?VerifySupportedSegmentSetAndAdjustFlags@VIDMM_GLOBAL@@QEAAEKKPEAU_DXGK_ALLOCATIONINFOFLAGS_WDDM2_0@@_K1_NPEAU_VIDMM_VERIFY_SUPPORTED_SEGMENT@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::UpdateAllocationProperty(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_MULTI_ALLOC *a3,
        const struct VIDMM_UPDATEALLOCPROPERTY *a4,
        unsigned __int64 *a5)
{
  VIDMM_GLOBAL *v8; // rcx
  __int64 v9; // r13
  __int64 *v10; // r12
  __int64 v11; // rdx
  unsigned int v12; // r15d
  struct _D3DDDI_SEGMENTPREFERENCE v13; // ebx
  unsigned int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // r8
  const wchar_t *v17; // r9
  int v19; // eax
  struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *v20; // r9
  __int64 v21; // r8
  char v22; // si
  __int64 v23; // rcx
  __int64 v24; // r8
  struct VIDMM_SEGMENT *MostPreferredSegment; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  VIDMM_GLOBAL *v32; // [rsp+58h] [rbp-51h]
  _QWORD v33[18]; // [rsp+68h] [rbp-41h] BYREF
  struct VIDMM_MULTI_ALLOC *v35; // [rsp+118h] [rbp+6Fh] BYREF
  int v36; // [rsp+120h] [rbp+77h] BYREF

  v35 = a3;
  memset(v33, 0, 0x58uLL);
  v8 = (VIDMM_GLOBAL *)HIDWORD(*(_QWORD *)a4);
  v9 = (*((_DWORD *)a3 + 8) >> 2) & 0x3F;
  v10 = **(__int64 ***)a3;
  *(_OWORD *)((char *)&v33[4] + 4) = *(_OWORD *)a4;
  v33[2] = a3;
  v11 = *v10;
  LODWORD(v33[0]) = 214;
  v32 = v8;
  v12 = *(_DWORD *)(v11 + 40);
  v13.0 = *(struct _D3DDDI_SEGMENTPREFERENCE::$F972DAF4C5B61B4C701096F96A6C826A::$59FADADC9B5649AD99C3978E94186D1F *)(v11 + 44);
  if ( (_mm_srli_si128(*(__m128i *)(v33 + 36), 8).m128i_i8[4] & 2) != 0 )
  {
    v14 = HIDWORD(v33[4]);
    if ( !HIDWORD(v33[4]) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v17 = L"SupportedSegmentSet may not be empty, returning 0x%I64x";
      WdLogGlobalForLineNumber = 5463;
LABEL_4:
      DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)v17, -1073741811LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    if ( _bittest((const int *)&v14, *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v9) + 68LL)) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v17 = L"Specified supported segment set may not contain system segment, returning 0x%I64x";
      WdLogGlobalForLineNumber = 5475;
      goto LABEL_4;
    }
    if ( (~v12 & HIDWORD(v33[4])) != 0 && (*((_BYTE *)v35 + 28) & 8) != 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v17 = L"Specified supported segment set may not add segments to shareable alloc, returning 0x%I64x";
      WdLogGlobalForLineNumber = 5485;
      goto LABEL_4;
    }
    v19 = *((_DWORD *)v10 + 6);
    v20 = (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *)v10[52];
    v36 = 0;
    if ( !VIDMM_GLOBAL::VerifySupportedSegmentSetAndAdjustFlags(
            this,
            v9,
            HIDWORD(v33[4]),
            v20,
            *(_QWORD *)(v11 + 16),
            *(_QWORD *)(v11 + 24),
            (v19 & 0x10000000) != 0,
            (struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *)&v36) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5494;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        v21,
        (__int64)L"VerifySupportedSegmentSetAndAdjustFlags failed.\n",
        5494LL,
        0LL,
        0LL,
        0LL);
      return -1073741811LL;
    }
    BYTE4(v33[6]) = v36 & 1;
    BYTE5(v33[6]) = (v36 & 2) != 0;
    if ( v14 == v12 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 5503;
    }
    v8 = v32;
    v12 = v14;
  }
  v22 = v33[6];
  if ( (v33[6] & 4) != 0 )
  {
    if ( (_DWORD)v8 == v13.0 )
    {
      WdLogSingleEntry0(3LL);
      v8 = v32;
      WdLogGlobalForLineNumber = 5514;
    }
    v13.0 = (struct _D3DDDI_SEGMENTPREFERENCE::$F972DAF4C5B61B4C701096F96A6C826A::$59FADADC9B5649AD99C3978E94186D1F)v8;
  }
  if ( (v22 & 2) != 0 || (v22 & 4) != 0 )
  {
    if ( !VIDMM_GLOBAL::VerifyPreferredSegmentIsSubset(v8, v13, v12) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5526;
      DxgkLogInternalTriageEvent(
        v23,
        0x40000LL,
        v24,
        (__int64)L"Current preferred segment is invalid. It must be a subset of the supported segment set, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    LOBYTE(v35) = 0;
    MostPreferredSegment = VIDMM_GLOBAL::GetMostPreferredSegment(this, v9, v13, (bool *)&v35);
    if ( !VIDMM_GLOBAL::VerifyBudgetGroups(
            this,
            v9,
            v12,
            MostPreferredSegment,
            (struct _VIDMM_VERIFY_BUDGET_GROUPS *)&v33[4]) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5536;
      DxgkLogInternalTriageEvent(
        v26,
        0x40000LL,
        v27,
        (__int64)L"Failed to VerifyBudgetGroups, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v22 = v33[6];
  }
  if ( (v22 & 1) != 0 && (*(_DWORD *)v10[52] & 0x8000) != 0 )
  {
    if ( (v33[5] & 0x100000000LL) == 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5548;
      DxgkLogInternalTriageEvent(
        v28,
        0x40000LL,
        v29,
        (__int64)L"May not remove AccessedPhysically on allocations that have AccessedPhysically enabled, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5555;
  }
  if ( (v22 & 8) != 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 0x200) == 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      WdLogGlobalForLineNumber = 5565;
      DxgkLogInternalTriageEvent(
        v30,
        0x40000LL,
        v31,
        (__int64)L"SetUnmoveable is not supported, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (*((_DWORD *)v10 + 7) & 0x400000) != 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 5572;
    }
  }
  return VIDMM_GLOBAL::QueueDeferredCommand(
           (struct VIDMM_WORKER_THREAD **)this,
           a2,
           (struct _VIDMM_DEFERRED_COMMAND *)v33,
           0,
           a5);
}
