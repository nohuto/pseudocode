/*
 * XREFs of ??1CTypedDataThumbnailHandler@@UEAA@XZ @ 0x18034DF04
 * Callers:
 *     ??_ECTypedDataThumbnailHandler@@UEAAPEAXI@Z @ 0x18034DF60 (--_ECTypedDataThumbnailHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTypedDataThumbnailHandler::~CTypedDataThumbnailHandler(CTypedDataThumbnailHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
