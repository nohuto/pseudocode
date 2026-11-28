/*
 * XREFs of ??1CPickerControllerInProcServer@@UEAA@XZ @ 0x1802AC360
 * Callers:
 *     ??_GCPickerControllerInProcServer@@UEAAPEAXI@Z @ 0x1802AC4D0 (--_GCPickerControllerInProcServer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CPickerControllerInProcServer::~CPickerControllerInProcServer(CPickerControllerInProcServer *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
