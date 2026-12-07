/*
 * XREFs of ?OnVisualChanged@CVisualBitmap@@IEAAXXZ
 * Callers:
 *     ?SetVisual@?$CVisualBitmapGeneratedT@VCVisualBitmap@@VCContent@@@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisualBitmap::OnVisualChanged(CVisualBitmap *this)
{
  __int64 v2; // rcx
  CVisual *v3; // rcx

  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 12) = 0LL;
  }
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 11);
  v3 = (CVisual *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    CVisual::GetVisualTree(v3, (struct CVisualTree **)this + 11);
  }
  CResource::NotifyOnChanged(this, 0, 0LL);
}
