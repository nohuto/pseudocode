/*
 * XREFs of ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?CalcDpi@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 *     ?CalcDpiOverride@DpiInternal@@YA?AUtagSIZE@@AEBU2@0@Z
 *     ?FillOverridesAndAdjustedScaleFactor@DpiInternal@@YAXIHPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@H@Z
 *     ?FindPlateauIndexForScaleFactor@DpiInternal@@YAIIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?GetOptimalZoomPercentage@DpiInternal@@YA?AUtagSIZE@@IAEBU2@JPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?RoundToNearestScaleFactor@@YAKIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?SatisfyMinResolutionBarForScaleIdx@DpiInternal@@YAKHHUtagSIZE@@QEBU_DPI_SCALE_FACTOR_COLLECTION@@H@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall FillDpiInfo(
        const struct tagSIZE *a1,
        struct tagSIZE *this,
        struct tagSIZE *a3,
        DpiInternal *a4,
        DpiInternal *a5,
        unsigned int a6,
        unsigned int a7,
        struct _DPI_INFORMATION *a8)
{
  int v8; // ebx
  unsigned int v9; // r15d
  struct tagSIZE v13; // rax
  _DWORD *v14; // rdx
  const struct tagSIZE *v15; // r8
  struct tagSIZE OptimalZoomPercentage; // rax
  const struct _DPI_SCALE_FACTOR_COLLECTION *v17; // r8
  unsigned __int32 v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rt2
  unsigned __int32 cx; // r12d
  const struct _DPI_SCALE_FACTOR_COLLECTION *v22; // rdx
  unsigned int v23; // eax
  unsigned int v24; // edx
  unsigned int PlateauIndexForScaleFactor; // eax
  struct _DPI_SCALE_FACTOR_COLLECTION *v26; // [rsp+20h] [rbp-48h]

  v8 = 0;
  v9 = (unsigned int)a4;
  *((struct tagSIZE *)a8 + 3) = *a1;
  *((struct tagSIZE *)a8 + 4) = *this;
  if ( a1->cx && a1->cy )
  {
    *((struct tagSIZE *)a8 + 5) = DpiInternal::CalcDpi((DpiInternal *)this, a1, a3);
  }
  v13 = DpiInternal::CalcDpiOverride((DpiInternal *)this, a1, a3);
  if ( v13.cx && v13.cy )
  {
    v14 = (_DWORD *)((char *)a8 + 40);
  }
  else
  {
    v14 = (_DWORD *)((char *)a8 + 40);
    v13 = (struct tagSIZE)*((_QWORD *)a8 + 5);
  }
  v15 = (const struct tagSIZE *)*((unsigned int *)a8 + 9);
  *((struct tagSIZE *)a8 + 6) = v13;
  *((_DWORD *)a8 + 16) = v9;
  OptimalZoomPercentage = DpiInternal::GetOptimalZoomPercentage((DpiInternal *)v9, v14, v15, (__int64)a3);
  *((struct tagSIZE *)a8 + 7) = OptimalZoomPercentage;
  v18 = (OptimalZoomPercentage.cy + OptimalZoomPercentage.cx) >> 31;
  OptimalZoomPercentage.cx += OptimalZoomPercentage.cy;
  v19 = v18;
  v20 = __SPAIR64__(v18, OptimalZoomPercentage.cx) % 2;
  OptimalZoomPercentage.cx = __SPAIR64__(v18, OptimalZoomPercentage.cx) / 2;
  LODWORD(v19) = v20;
  cx = OptimalZoomPercentage.cx;
  if ( !a7 )
  {
    v22 = (const struct _DPI_SCALE_FACTOR_COLLECTION *)a3;
    if ( a6 )
    {
      v23 = RoundToNearestScaleFactor(a6, (const struct _DPI_SCALE_FACTOR_COLLECTION *)a3);
LABEL_21:
      v24 = v23;
      goto LABEL_22;
    }
LABEL_20:
    PlateauIndexForScaleFactor = DpiInternal::FindPlateauIndexForScaleFactor((DpiInternal *)cx, (__int64)v22, v17);
    LODWORD(v26) = 0;
    v23 = DpiInternal::SatisfyMinResolutionBarForScaleIdx(
            (DpiInternal *)PlateauIndexForScaleFactor,
            0,
            (__int64)*this,
            (struct tagSIZE)a3,
            v26);
    goto LABEL_21;
  }
  if ( (_DWORD)a5 )
  {
    if ( !a6 )
    {
      goto LABEL_16;
    }
  }
  else if ( a6 )
  {
    goto LABEL_18;
  }
  WdLogSingleEntry0(1LL, v19);
  WdLogGlobalForLineNumber = 903;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"((Win8StyleDpiOverride != 0) && (PreferredScaleFactor == 0)) || ((Win8StyleDpiOverride == 0) && (PreferredScaleFactor != 0))",
    903LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( !(_DWORD)a5 )
  {
    if ( !a6 )
    {
      v22 = (const struct _DPI_SCALE_FACTOR_COLLECTION *)a3;
      goto LABEL_20;
    }
LABEL_18:
    v23 = RoundToNearestScaleFactor(a6, (const struct _DPI_SCALE_FACTOR_COLLECTION *)a3);
    *((_DWORD *)a8 + 15) = a6;
    *((_DWORD *)a8 + 14) = a6;
    goto LABEL_21;
  }
LABEL_16:
  v24 = (100 * (int)a5 + 48) / 0x60u;
LABEL_22:
  LOBYTE(v8) = a6 != 0;
  *((_DWORD *)a8 + 3) = v24;
  LODWORD(v26) = v8;
  DpiInternal::FillOverridesAndAdjustedScaleFactor((DpiInternal *)(unsigned int)a5, a7, (int *)a3, a8, v26);
}
