/*
 * XREFs of ?IsOccluded@CLegacyRenderTarget@@UEBA_NXZ
 * Callers:
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CLegacyRenderTarget::IsOccluded(CLegacyRenderTarget *this)
{
  return *((_DWORD *)this + 8254) == 1;
}
