/*
 * XREFs of ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 * Callers:
 *     ?ProcessDebounceList@VIDMM_RECYCLE_HEAP_MGR@@QEAAX_N0@Z
 *     ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJW4VIDMM_PAGE_PRIORITY@@_N@Z
 *     ?Rotate@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAVVIDMM_GLOBAL@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 * Callees:
 *     ?AddToDecommitDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedScanFromRange@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ShiftTreeMembershipOnDebouncedStateChange@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Transition@VIDMM_RECYCLE_RANGE@@QEAAXW4VIDMM_RECYCLE_RANGE_STATE@@@Z
 *     ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_RANGE::DebouncedUnlock(VIDMM_RECYCLE_RANGE *this, bool *a2)
{
  __int64 v2; // r8
  int v4; // ecx
  __int64 v6; // rcx
  int v7; // edi
  int v8; // edx
  __int64 v9; // r8
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h]
  char v18; // [rsp+40h] [rbp-10h]

  v2 = *((int *)this + 16);
  v4 = *((_DWORD *)this + 16);
  *a2 = 0;
  v6 = (unsigned int)(v4 - 3);
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 == 1 )
    {
      v16 = -1;
      v17 = 0LL;
      if ( (qword_140082010 & 2) != 0 )
      {
        v18 = 1;
        v16 = 8001;
        if ( (byte_140082202 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerEnter, v2, 8001);
        }
      }
      else
      {
        v18 = 0;
      }
      DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v16, 8001LL);
      v7 = VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::UnlockRange(
             (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)(*((_QWORD *)this + 9) + 88LL),
             *((_MDL **)this + 4),
             *((_MDL **)this + 5));
      if ( v7 < 0 )
      {
        goto LABEL_21;
      }
      v9 = *((_QWORD *)this + 9);
      v10 = **(_DWORD **)(v9 + 32);
      if ( (unsigned int)(v10 - 3) <= 3 )
      {
LABEL_14:
        VIDMM_RECYCLE_HEAP::ShiftTreeMembershipOnDebouncedStateChange(*(VIDMM_RECYCLE_HEAP **)(v9 + 32), this);
        VIDMM_RECYCLE_RANGE::Transition((__int64)this, 0);
        VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*((VIDMM_RECYCLE_BLOCK **)this + 9), this);
        *a2 = VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(*((VIDMM_RECYCLE_BLOCK **)this + 9), this);
        goto LABEL_15;
      }
    }
    else
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 52LL, 6LL, v2, 0LL);
      WdLogGlobalForLineNumber = 195;
    }
    if ( (unsigned int)(v10 - 9) > 1 )
    {
      VIDMM_RECYCLE_HEAP_MGR::AddToDecommitDebounce(*(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(v9 + 32) + 8LL), this);
      VIDMM_RECYCLE_HEAP::ShiftTreeMembershipOnDebouncedStateChange(
        *(VIDMM_RECYCLE_HEAP **)(*((_QWORD *)this + 9) + 32LL),
        this);
      v8 = 5;
      goto LABEL_6;
    }
    goto LABEL_14;
  }
  v16 = -1;
  v17 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v18 = 1;
    v16 = 8001;
    if ( (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerEnter, v2, 8001);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v16, 8001LL);
  v7 = VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::UnlockRange(
         (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)(*((_QWORD *)this + 9) + 88LL),
         *((_MDL **)this + 4),
         *((_MDL **)this + 5));
  if ( v7 >= 0 )
  {
    v8 = 1;
LABEL_6:
    VIDMM_RECYCLE_RANGE::Transition((__int64)this, v8);
LABEL_15:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 )
    {
      if ( (byte_140082202 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v16);
      }
    }
    return 0LL;
  }
LABEL_21:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 && (byte_140082202 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v16);
  }
  return (unsigned int)v7;
}
