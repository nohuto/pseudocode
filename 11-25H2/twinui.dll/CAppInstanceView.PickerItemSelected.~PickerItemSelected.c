/*
 * XREFs of ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ
 * Callers:
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z
 *     _CAppInstanceView::_SelectFileItem_::_1_::dtor$0
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAppInstanceView::PickerItemSelected::~PickerItemSelected(CAppInstanceView::PickerItemSelected *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
