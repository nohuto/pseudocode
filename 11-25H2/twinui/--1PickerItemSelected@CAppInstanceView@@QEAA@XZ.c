/*
 * XREFs of ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ @ 0x180282848
 * Callers:
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x180282ACC (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x180296DF4 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     _CAppInstanceView::_SelectFileItem_::_1_::dtor$0 @ 0x1803BEFED (_CAppInstanceView--_SelectFileItem_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppInstanceView::PickerItemSelected::~PickerItemSelected(CAppInstanceView::PickerItemSelected *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
