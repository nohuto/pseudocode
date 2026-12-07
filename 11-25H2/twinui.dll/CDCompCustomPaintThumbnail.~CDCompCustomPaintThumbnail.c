/*
 * XREFs of ??1CDCompCustomPaintThumbnail@@UEAA@XZ
 * Callers:
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CDCompCustomPaintThumbnail::~CDCompCustomPaintThumbnail(CDCompCustomPaintThumbnail *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
