/*
 * XREFs of ?GetGlobalDCompDevice@CFilePickerController@@UEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x1802BB250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDCompDevice(
        CFilePickerController *this,
        struct IDCompositionDesktopDevice **a2)
{
  struct IDCompositionDesktopDevice **v2; // rbx

  v2 = (struct IDCompositionDesktopDevice **)((char *)this + 1040);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 130);
  *a2 = *v2;
  return 0LL;
}
