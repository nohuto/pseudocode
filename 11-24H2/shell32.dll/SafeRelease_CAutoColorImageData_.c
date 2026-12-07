/*
 * XREFs of ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z
 * Callers:
 *     ?GetImageColorizationData@CMemoryCachedImage@@QEAAJPEAPEAVCAutoColorImageData@@@Z
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 *     ?Reset@CMemoryCachedImage@@AEAAXXZ
 * Callees:
 *     ?Release@CAutoColorImageData@@QEAAIXZ
 */

CAutoColorImageData *__fastcall SafeRelease<CAutoColorImageData>(CAutoColorImageData **a1)
{
  CAutoColorImageData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CAutoColorImageData *)CAutoColorImageData::Release(result);
  }
  return result;
}
