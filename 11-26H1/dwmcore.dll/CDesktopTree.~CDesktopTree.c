/*
 * XREFs of ??1CDesktopTree@@UEAA@XZ
 * Callers:
 *     ??_GCDesktopTree@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCComposeTop@@U?$default_delete@VCComposeTop@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@VCVIRenderList@@V?$buffer_impl@VCVIRenderList@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CVisualTree@@UEAA@XZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetRoot@CDesktopTree@@QEAAJPEAVCVisual@@@Z
 *     ?SetVisualTreeNoRef@CVisual@@QEAAXPEAVCVisualTree@@@Z
 */

void __fastcall CDesktopTree::~CDesktopTree(CDesktopTree *this)
{
  CVisual **v1; // rdi
  bool v3; // zf

  v1 = (CVisual **)((char *)this + 2640);
  v3 = *((_QWORD *)this + 330) == 0LL;
  *(_QWORD *)this = &CDesktopTree::`vftable';
  if ( !v3 )
  {
    CDesktopTree::SetRoot((CVisual **)this, 0LL);
    CVisual::SetVisualTreeNoRef(*v1, 0LL);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v1);
  }
  *((_QWORD *)this + 9) = 0LL;
  detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>::~vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>((__int64 *)this + 596);
  detail::vector_facade<CVIRenderList,detail::buffer_impl<CVIRenderList,16,1,detail::liberal_expansion_policy>>::~vector_facade<CVIRenderList,detail::buffer_impl<CVIRenderList,16,1,detail::liberal_expansion_policy>>((__int64 *)this + 513);
  detail::vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>::~vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>((__int64 *)this + 505);
  std::unique_ptr<CComposeTop>::~unique_ptr<CComposeTop>((CComposeTop **)this + 504);
  COcclusionContext::~COcclusionContext((CDesktopTree *)((char *)this + 2648));
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v1);
  CVisualTree::~CVisualTree(this);
}
