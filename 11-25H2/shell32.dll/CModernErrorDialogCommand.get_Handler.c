/*
 * XREFs of ?get_Handler@CModernErrorDialogCommand@@UEAAJPEAPEAUIPopupCommandHandler@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CModernErrorDialogCommand::get_Handler(
        CModernErrorDialogCommand *this,
        struct IPopupCommandHandler **a2)
{
  struct IPopupCommandHandler **v2; // rbx

  v2 = (struct IPopupCommandHandler **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)this + 2);
  *a2 = *v2;
  return 0LL;
}
