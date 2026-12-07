/*
 * XREFs of ??1CDesktopTree@@UEAA@XZ
 * Callers:
 *     ??_GCDesktopTree@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$unique_ptr@VCComposeTop@@U?$default_delete@VCComposeTop@@@std@@@std@@QEAA@XZ
 *     ??1?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CVisualTree@@UEAA@XZ
 *     ?_Tidy@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@AEAAXXZ
 *     ?clear@?$vector_facade@PEAVCResponseItemBase@@V?$buffer_impl@PEAVCResponseItemBase@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear@?$vector_facade@VCVIRenderList@@V?$buffer_impl@VCVIRenderList@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetRoot@CDesktopTree@@QEAAJPEAVCVisual@@@Z
 *     ?SetVisualTreeNoRef@CVisual@@QEAAXPEAVCVisualTree@@@Z
 */

void __fastcall CDesktopTree::~CDesktopTree(CDesktopTree *this)
{
  CVisual **v1; // rdi
  bool v3; // zf
  void **v4; // rcx
  void **v5; // rcx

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
  std::vector<MoveRectHint_>::_Tidy((__int64)this + 5336);
  detail::vector_facade<CResponseItemBase *,detail::buffer_impl<CResponseItemBase *,2,1,detail::liberal_expansion_policy>>::clear((_QWORD *)this + 648);
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(v4);
  detail::vector_facade<CVIRenderList,detail::buffer_impl<CVIRenderList,16,1,detail::liberal_expansion_policy>>::clear((_QWORD *)this + 565);
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(v5);
  detail::vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>::~vector_facade<_LUID,detail::buffer_impl<_LUID,2,1,detail::liberal_expansion_policy>>((__int64)this + 4456);
  std::unique_ptr<CComposeTop>::~unique_ptr<CComposeTop>((CComposeTop **)this + 556);
  COcclusionContext::~COcclusionContext((CDesktopTree *)((char *)this + 2648));
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v1);
  CVisualTree::~CVisualTree(this);
}
