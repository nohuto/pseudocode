/*
 * XREFs of ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoPlayHandlerChooser::SelectHandler(CAutoPlayHandlerChooser *this, const unsigned __int16 *a2)
{
  AutoPlayTile *v3; // rax
  AutoPlayTile *v4; // rbx
  struct IAutoplayHandler *v5; // rsi
  struct IAutoplayHandler *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && (v3 = CAutoPlayHandlerChooser::_TileFromID(this, a2), (v4 = v3) != 0LL) )
  {
    v7 = 0LL;
    AutoPlayTile::GetHandler(v3, &v7);
    v5 = v7;
    if ( v7 )
    {
      Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
        (RTL_SRWLOCK *)this + 30,
        (struct IWICBitmapSource *)v7);
      (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(AutoPlayTile *))(*(_QWORD *)v4 + 168LL))(v4);
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 30);
  }
  return 0LL;
}
