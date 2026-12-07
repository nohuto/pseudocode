/*
 * XREFs of ?NotifyBeginFrame@CRenderPerf@@QEAAXW4Type@IRenderTarget@@@Z
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?reserve_region@?$vector_facade@W4Type@IRenderTarget@@V?$buffer_impl@W4Type@IRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAW4Type@IRenderTarget@@_K0@Z
 */

_DWORD *__fastcall CRenderPerf::NotifyBeginFrame(__int64 a1, int a2)
{
  _DWORD *result; // rax
  LARGE_INTEGER *v5; // rcx
  char **v6; // rdi
  char *QuadPart; // r8

  result = GetCurrentFrameId();
  if ( (_DWORD *)v5->QuadPart == result )
  {
    v6 = (char **)&v5[1];
    QuadPart = (char *)v5[1].QuadPart;
    if ( (char *)v5[2].QuadPart == QuadPart )
    {
      QueryPerformanceCounter(v5 + 16);
      QuadPart = *v6;
    }
    if ( a2 == 5 )
    {
      ++*(_DWORD *)(a1 + 204);
    }
    else if ( a2 == 6 )
    {
      ++*(_DWORD *)(a1 + 208);
    }
    result = (_DWORD *)detail::vector_facade<enum IRenderTarget::Type,detail::buffer_impl<enum IRenderTarget::Type,4,1,detail::liberal_expansion_policy>>::reserve_region(
                         (detail::liberal_expansion_policy *)v6,
                         (v6[1] - QuadPart) >> 2,
                         QuadPart);
    *result = a2;
  }
  return result;
}
