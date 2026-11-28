/*
 * XREFs of ??1CDCompCustomPaintThumbnail@@UEAA@XZ @ 0x1801C541C
 * Callers:
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1801C5750 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CDCompCustomPaintThumbnail::~CDCompCustomPaintThumbnail(CDCompCustomPaintThumbnail *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
