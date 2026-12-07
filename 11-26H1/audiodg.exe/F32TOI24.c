/*
 * XREFs of ?F32TOI24@@YAXPEAEM@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall F32TOI24(unsigned __int8 *a1, float a2)
{
  double v2; // xmm2_8

  v2 = a2 * 8388608.0;
  *(_WORD *)a1 = (int)v2;
  a1[2] = (unsigned int)(int)v2 >> 16;
}
