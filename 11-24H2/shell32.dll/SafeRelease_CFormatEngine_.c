/*
 * XREFs of ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z
 * Callers:
 *     ??1CUdfFormatter@@AEAA@XZ
 *     ?_InitializeInternal@CUdfFormatter@@AEAAJH@Z
 * Callees:
 *     ?Release@CFormatEngine@@UEAAKXZ
 */

CFormatEngine *__fastcall SafeRelease<CFormatEngine>(CFormatEngine **a1)
{
  CFormatEngine *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CFormatEngine *)CFormatEngine::Release(result);
  }
  return result;
}
