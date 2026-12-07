/*
 * XREFs of ??1CTypedDataThumbnailHandler@@UEAA@XZ
 * Callers:
 *     ??_ECTypedDataThumbnailHandler@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CTypedDataThumbnailHandler::~CTypedDataThumbnailHandler(CTypedDataThumbnailHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
