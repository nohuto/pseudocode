/*
 * XREFs of ?floor@@YANN@Z
 * Callers:
 *     ?VidSchQueryLastCompletedPresentIdDWMInternal@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_DEVICE@@IIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callees:
 *     <none>
 */

double __fastcall floor(double a1)
{
  int v1; // eax

  v1 = (int)a1;
  if ( a1 < *(double *)&DOUBLE_0_0.QuadPart )
  {
    return (double)((int)((double)(1 - v1) + a1) - (1 - v1));
  }
  return (double)v1;
}
