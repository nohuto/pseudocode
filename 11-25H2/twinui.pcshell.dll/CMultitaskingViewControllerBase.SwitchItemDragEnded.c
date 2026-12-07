/*
 * XREFs of ?SwitchItemDragEnded@CMultitaskingViewControllerBase@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CMultitaskingViewControllerBase::SwitchItemDragEnded(CMultitaskingViewControllerBase *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 7);
}
