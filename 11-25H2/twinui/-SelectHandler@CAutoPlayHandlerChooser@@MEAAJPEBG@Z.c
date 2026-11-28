/*
 * XREFs of ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x18016B2A0
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x180170ACC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180171620 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x18017198C (-_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x180171CFC (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F84 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z @ 0x1800AFDC8 (-_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18016AA18 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::SelectHandler(CAutoPlayHandlerChooser *this, const WCHAR *a2)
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
        (__int64 *)this + 30,
        (__int64)v7);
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
