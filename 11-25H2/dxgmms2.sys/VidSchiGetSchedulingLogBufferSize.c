/*
 * XREFs of ?VidSchiGetSchedulingLogBufferSize@@YA_KI@Z
 * Callers:
 *     VidSchGetSchedulingLogSize
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall VidSchiGetSchedulingLogBufferSize(int a1)
{
  return (unsigned int)(32 * (a1 + 1));
}
