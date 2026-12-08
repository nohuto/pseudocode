/*
 * XREFs of _CWallpaperWindow::Create_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CWallpaperWindow::Create_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)(a2 + 72));
}
