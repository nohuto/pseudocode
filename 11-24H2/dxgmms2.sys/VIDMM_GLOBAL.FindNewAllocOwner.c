/*
 * XREFs of ?FindNewAllocOwner@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 */

struct VIDMM_LOCAL_ALLOC *__fastcall VIDMM_GLOBAL::FindNewAllocOwner(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // rsi
  _QWORD **v4; // rdx
  _QWORD *v6; // r8
  __int64 v7; // rbx
  __int64 v8; // r9

  v2 = *(_QWORD *)a2;
  v4 = (_QWORD **)((char *)a2 + 112);
  v6 = *v4;
  do
  {
    if ( v6 == v4 )
    {
      return 0LL;
    }
    v7 = (__int64)(v6 - 6);
    v6 = (_QWORD *)*v6;
  }
  while ( (*(_BYTE *)(v7 + 24) & 1) != 0 );
  v8 = *(_QWORD *)(v2 + 64);
  if ( v8 )
  {
    VidMmRecordAlloc((__int64)this, (__int64)a2, *((_QWORD *)a2 + 6), v8, *(_QWORD *)(v2 + 16), 1);
    VidMmRecordAlloc((__int64)this, (__int64)a2, v7, *(_QWORD *)(v2 + 64), *(_QWORD *)(v2 + 16), 0);
  }
  return (struct VIDMM_LOCAL_ALLOC *)v7;
}
