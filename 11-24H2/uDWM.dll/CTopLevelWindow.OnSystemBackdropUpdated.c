/*
 * XREFs of ?OnSystemBackdropUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnSystemBackdropUpdated@CWindowData@@QEAAXXZ
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnSystemBackdropUpdated(CTopLevelWindow *this)
{
  CVisual::SetDirtyFlags(this, 0x4000);
  CVisual::SetDirtyFlags(this, 0x100000);
  if ( Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>((_QWORD *)this + 35) )
  {
    CContainerVisual::RemoveChild(*((CContainerVisual **)this + 31), *((struct CVisualProxy ***)this + 35));
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)this + 35);
  }
}
