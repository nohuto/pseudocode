/*
 * XREFs of ?GetSwapChainRealization@CGlobalCompositionSurfaceInfo@@IEBAPEAVISwapChainRealization@@XZ
 * Callers:
 *     ?GetBorderColor@CGlobalCompositionSurfaceInfo@@UEBA?AU_D3DCOLORVALUE@@XZ
 * Callees:
 *     <none>
 */

struct ISwapChainRealization *__fastcall CGlobalCompositionSurfaceInfo::GetSwapChainRealization(
        CGlobalCompositionSurfaceInfo *this)
{
  struct ISwapChainRealization *result; // rax

  result = (struct ISwapChainRealization *)*((_QWORD *)this + 26);
  if ( !result
    || (unsigned int)((__int64)(*((_QWORD *)this + 24) - *((_QWORD *)this + 23)) >> 3) <= 1
    && *((_DWORD *)this + 36) != 3 )
  {
    return 0LL;
  }
  return result;
}
