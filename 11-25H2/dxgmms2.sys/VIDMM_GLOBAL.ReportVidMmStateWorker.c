/*
 * XREFs of ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?ReportHeapManagerStates@VIDMM_RECYCLE_HEAP_MGR@@SAXXZ
 *     ?ReportPagingProcessState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReportProcessBudgets@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReportProcessStates@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReportSegment@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ReportSegmentState@VIDMM_SEGMENT@@QEAAXXZ
 *     VidMmReportDmaPoolState
 */

void __fastcall VIDMM_GLOBAL::ReportVidMmStateWorker(
        VIDMM_GLOBAL *this,
        __int64 a2,
        __int64 a3,
        const struct DXGSHAREDRESOURCE *a4)
{
  unsigned __int16 v5; // di
  unsigned __int16 v6; // si
  __int64 v7; // rbp
  unsigned int v8; // ecx
  unsigned int i; // edi
  unsigned __int16 v10; // di
  unsigned __int16 v11; // si
  __int64 v12; // rbp

  v5 = 0;
  if ( *((_DWORD *)this + 1736) )
  {
    do
    {
      v6 = 0;
      v7 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * v5);
      if ( *(_DWORD *)(v7 + 64) )
      {
        do
        {
          VIDMM_SEGMENT::ReportSegment(*(VIDMM_SEGMENT **)(*(_QWORD *)(v7 + 1648) + 8LL * v6++), a2, a3);
        }
        while ( (unsigned int)v6 < *(_DWORD *)(v7 + 64) );
      }
      v8 = *((_DWORD *)this + 1736);
      ++v5;
    }
    while ( v5 < v8 );
    for ( i = 0; i < v8; ++i )
    {
      if ( *((_QWORD *)this + i + 143) )
      {
        VidMmReportDmaPoolState(*((__int64 **)this + i + 79), a2, a3, a4);
      }
      v8 = *((_DWORD *)this + 1736);
    }
    v10 = 0;
    if ( v8 )
    {
      do
      {
        v11 = 0;
        v12 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * v10);
        if ( *(_DWORD *)(v12 + 64) )
        {
          do
          {
            VIDMM_SEGMENT::ReportSegmentState(*(VIDMM_SEGMENT **)(*(_QWORD *)(v12 + 1648) + 8LL * v11++));
          }
          while ( (unsigned int)v11 < *(_DWORD *)(v12 + 64) );
        }
        ++v10;
      }
      while ( (unsigned int)v10 < *((_DWORD *)this + 1736) );
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 1) != 0 )
  {
    VIDMM_RECYCLE_HEAP_MGR::ReportHeapManagerStates();
  }
  VIDMM_GLOBAL::ReportProcessStates((struct _KTHREAD **)this);
  VIDMM_GLOBAL::ReportProcessBudgets((struct _KTHREAD **)this);
  VIDMM_GLOBAL::ReportPagingProcessState(this);
}
