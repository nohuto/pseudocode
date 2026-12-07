/*
 * XREFs of ??1CWindowNode@@MEAA@XZ
 * Callers:
 *     ??_GCWindowNode@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAA@XZ
 *     ?Clear@CPtrArrayBase@@IEAAXXZ
 *     ?DiscardFlipExSurfaces@CWindowNode@@AEAAXXZ
 *     ?DiscardGdiSpriteBitmaps@CWindowNode@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowNode::~CWindowNode(CDrawListCache **this)
{
  CDrawListCache *v2; // rcx

  *this = (CDrawListCache *)&CWindowNode::`vftable';
  CWindowNode::DiscardGdiSpriteBitmaps((CWindowNode *)this);
  CWindowNode::DiscardFlipExSurfaces((CWindowNode *)this);
  v2 = this[111];
  if ( v2 )
  {
    (**(void (__fastcall ***)(CDrawListCache *, __int64))v2)(v2, 1LL);
  }
  CPtrArrayBase::Clear((CPtrArrayBase *)(this + 105));
  CPtrArrayBase::Clear((CPtrArrayBase *)(this + 104));
  wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>(this + 103);
  CWindowNodeGeneratedT<CWindowNode,CVisual>::~CWindowNodeGeneratedT<CWindowNode,CVisual>(this);
}
