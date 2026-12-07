/*
 * XREFs of ?ReAllocateOldResource@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@_N@Z
 * Callers:
 *     CancelAllReclaimedAllocationsInList
 * Callees:
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?IncrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0pqx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_SEGMENT::ReAllocateOldResource(VIDMM_SEGMENT *this, struct VIDMM_PHYSICAL_ALLOC *a2)
{
  __int64 v3; // rbx
  __int64 v5; // rax
  unsigned __int64 *v6; // rsi
  __int64 v7; // r8
  int *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  VIDMM_LINEAR_POOL *v13; // rcx
  int v14; // esi
  VIDMM_SEGMENT *v15; // rax
  VIDMM_SEGMENT *v16; // rcx
  VIDMM_SEGMENT **v17; // rdx
  VIDMM_SEGMENT **v18; // rdx
  void *v19; // [rsp+80h] [rbp+8h] BYREF
  union _LARGE_INTEGER v20; // [rsp+88h] [rbp+10h] BYREF

  v3 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 32) = v3;
    WdLogGlobalForLineNumber = 2492;
  }
  v6 = (unsigned __int64 *)((char *)a2 + 16);
  VIDMM_SEGMENT::IncrementBytesResident(
    this,
    **(struct VIDMM_PARTITION ***)(v3 + 376),
    *((_QWORD *)a2 + 2),
    (*(_DWORD *)(v3 + 24) & 0x200) != 0);
  VIDMM_SEGMENT::IncrementBytesCommitted(this, **(struct VIDMM_PARTITION ***)(v3 + 376), *((_QWORD *)a2 + 2));
  ++*((_DWORD *)this + 90);
  ++*((_DWORD *)this + 91);
  if ( (byte_140082241 & 1) != 0 )
  {
    McTemplateK0pqx_EtwWriteTransfer(
      (unsigned __int16)(*((_WORD *)this + 20) + 1),
      &TotalBytesResidentInSegment,
      v7,
      *(_QWORD *)(*((_QWORD *)this + 3) + 24LL),
      (unsigned __int16)(*((_WORD *)this + 20) + 1),
      *((_QWORD *)this + 33));
  }
  v8 = (int *)((char *)this + 104);
  if ( (*((_DWORD *)this + 26) & 0x1001) != 0 )
  {
    v9 = *(_QWORD *)(v3 + 384);
    if ( v9 )
    {
      if ( _InterlockedIncrement((volatile signed __int32 *)(v9 + 44)) == 1 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v3 + 376) + 56LL), *v6);
        v8 = (int *)((char *)this + 104);
      }
      if ( _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v3 + 384) + 40LL)) == 1 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v3 + 376) + 64LL), *v6);
      }
      v6 = (unsigned __int64 *)((char *)a2 + 16);
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v3 + 376) + 56LL), *v6);
      _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v3 + 376) + 64LL), *v6);
    }
    *(_QWORD *)(*((_QWORD *)this + 3) + 40216LL) += *v6;
  }
  v10 = *v8;
  if ( (*v8 & 0x20) != 0 )
  {
    v11 = *((_QWORD *)a2 + 3);
  }
  else
  {
    v11 = *v6;
  }
  if ( (v10 & 0x1000) != 0 )
  {
    v14 = 0;
    *((_QWORD *)a2 + 10) = 1LL;
  }
  else
  {
    v12 = *((_QWORD *)a2 + 9);
    v19 = 0LL;
    v13 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 26);
    v20.QuadPart = 0LL;
    v14 = VIDMM_LINEAR_POOL::Allocate(v13, v11, 0, 1, v12, v12 + v11, 0, 0, a2, &v20, &v19);
    *((_QWORD *)a2 + 10) = v19;
  }
  v15 = (VIDMM_SEGMENT *)(v3 + 264);
  v16 = *(VIDMM_SEGMENT **)(v3 + 264);
  if ( *((_QWORD *)v16 + 1) != v3 + 264
    || (v17 = *(VIDMM_SEGMENT ***)(v3 + 272), *v17 != v15)
    || (*v17 = v16,
        *((_QWORD *)v16 + 1) = v17,
        v18 = (VIDMM_SEGMENT **)*((_QWORD *)this + 2),
        *v18 != (VIDMM_SEGMENT *)((char *)this + 8)) )
  {
LABEL_25:
    __fastfail(3u);
  }
  *(_QWORD *)v15 = (char *)this + 8;
  *(_QWORD *)(v3 + 272) = v18;
  *v18 = v15;
  *((_QWORD *)this + 2) = v15;
  VIDMM_SEGMENT::MarkResourcesForEviction((VIDMM_SEGMENT ***)this, (struct VIDMM_GLOBAL_ALLOC *)v3);
  if ( v14 < 0 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 6LL, v3, v14, 0LL);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_25;
  }
}
