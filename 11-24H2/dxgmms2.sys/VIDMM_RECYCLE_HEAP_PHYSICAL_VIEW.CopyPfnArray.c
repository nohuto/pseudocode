/*
 * XREFs of ?CopyPfnArray@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAXPEA_K_K1@Z
 * Callers:
 *     ?GetMDLForRange@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAU_MDL@@_K0@Z
 * Callees:
 *     memmove
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::CopyPfnArray(
        VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *this,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  char v4; // bp
  __int64 v5; // r14
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v6; // rax
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v7; // r11
  char v8; // r10
  _QWORD *v9; // rbx
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rsi
  __int64 v19; // rdx

  v6 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)*((_QWORD *)this + 1);
  v7 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)((char *)this + 8);
  v8 = 0;
  v9 = 0LL;
  if ( v6 == (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)((char *)this + 8) )
  {
    goto LABEL_19;
  }
  do
  {
    if ( v8 )
    {
      break;
    }
    v13 = (_QWORD *)((char *)v6 - 24);
    v6 = *(VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)v6;
    if ( v13[2] > a3 )
    {
      v8 = 1;
      v9 = v13;
    }
  }
  while ( v6 != v7 );
  if ( !v9 || v9[1] > a3 )
  {
LABEL_19:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 17LL, (__int64)v9, 0LL);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_20;
  }
  v14 = a3;
  v4 = 0;
  v5 = 0LL;
  while ( 1 )
  {
    v15 = v9[1];
    v16 = v9[2];
    v17 = (v14 - v15) >> 12;
    if ( a4 <= v16 )
    {
      v16 = a4;
      v4 = 1;
    }
    v18 = ((v16 - v15) >> 12) - v17;
    memmove(&a2[v5], (const void *)(*v9 + 8 * (v17 + 6)), 8 * v18);
    v5 += v18;
    v19 = v9[3];
    v14 = v9[2];
    if ( v19 == v9[5] + 8LL )
    {
LABEL_20:
      v9 = 0LL;
    }
    else
    {
      v9 = (_QWORD *)(v19 - 24);
    }
    if ( v4 )
    {
      break;
    }
    if ( v9[1] != v14 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 52LL, 18LL, (__int64)v9, 0LL);
      WdLogGlobalForLineNumber = 195;
      break;
    }
  }
  if ( v5 != (a4 - a3) >> 12 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 19LL, v5, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
}
