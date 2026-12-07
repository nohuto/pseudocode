/*
 * XREFs of ??1CPickerControllerInProcServer@@UEAA@XZ
 * Callers:
 *     ??_GCPickerControllerInProcServer@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPickerControllerInProcServer::~CPickerControllerInProcServer(CPickerControllerInProcServer *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
