/*
 * XREFs of ??1COverlayContext@@QEAA@XZ
 * Callers:
 *     ??1CDDisplayRenderTarget@@MEAA@XZ
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 * Callees:
 *     ??1?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CDirectFlipInfo@@QEAA@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?Reset@COverlayContext@@QEAAXXZ
 */

void __fastcall COverlayContext::~COverlayContext(COverlayContext *this)
{
  CResource *v2; // rcx

  COverlayContext::Reset(this);
  CDirectFlipInfo::~CDirectFlipInfo((COverlayContext *)((char *)this + 19296));
  v2 = (CResource *)*((_QWORD *)this + 2392);
  if ( v2 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v2);
  }
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>((__int64 *)this + 1586);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>((__int64 *)this + 799);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>((__int64 *)this + 12);
}
