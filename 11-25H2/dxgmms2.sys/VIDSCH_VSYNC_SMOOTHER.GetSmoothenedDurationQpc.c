/*
 * XREFs of ?GetSmoothenedDurationQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJ_KPEA_K@Z
 * Callers:
 *     ?UpdateFlipManagerStatsOnFlipCompletion@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAU_VIDSCH_PRESENT_INFO@@IW4_VIDSCH_FLIP_STATUS@@@Z
 *     ?VidSchiGetCurrentVSyncPeriodQpc@@YA_KPEAU_VIDSCH_GLOBAL@@I_N@Z
 *     ?VidSchQueryLastCompletedPresentIdDWMInternal@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_DEVICE@@IIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callees:
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     McTemplateK0xx_EtwWriteTransfer
 */

__int64 __fastcall VIDSCH_VSYNC_SMOOTHER::GetSmoothenedDurationQpc(
        VIDSCH_VSYNC_SMOOTHER *this,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rdx
  double v8; // xmm1_8
  int v9; // eax
  double v10; // xmm0_8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  __int64 result; // rax
  double v15; // xmm0_8

  v6 = _mm_getcsr();
  v7 = 0LL;
  _mm_setcsr(v6 | 1);
  v8 = *((double *)this + 3) + 0.5;
  v9 = (int)v8;
  if ( v8 < *(double *)&DOUBLE_0_0.QuadPart )
  {
    v9 = (int)((double)(1 - v9) + v8) - (1 - v9);
  }
  v10 = (double)v9;
  v11 = 0LL;
  if ( v10 >= 9.223372036854776e18 )
  {
    v10 = v10 - 9.223372036854776e18;
    if ( v10 < 9.223372036854776e18 )
    {
      v11 = 0x8000000000000000uLL;
    }
  }
  v12 = v11 + (unsigned int)(int)v10;
  *a3 = v12;
  v13 = v12 - a2;
  if ( (__int64)(v12 - a2) < 0 )
  {
    v13 = a2 - v12;
  }
  if ( v13 > a2 >> 1 )
  {
    if ( (byte_140082204 & 4) != 0 )
    {
      McTemplateK0xx_EtwWriteTransfer(v13, 0LL, (__int64)a3);
    }
    if ( (a2 & 0x8000000000000000uLL) != 0LL )
    {
      v15 = (double)(int)(a2 & 1 | (a2 >> 1)) + (double)(int)(a2 & 1 | (a2 >> 1));
    }
    else
    {
      v15 = (double)(int)a2;
    }
    *((double *)this + 4) = v15;
    LinearFitT<256>::Reset((void (***)(void))this, v7, (__int64)a3);
    *a3 = 0LL;
    LODWORD(v7) = -1073741823;
  }
  result = (unsigned int)v7;
  _mm_setcsr(v6);
  return result;
}
