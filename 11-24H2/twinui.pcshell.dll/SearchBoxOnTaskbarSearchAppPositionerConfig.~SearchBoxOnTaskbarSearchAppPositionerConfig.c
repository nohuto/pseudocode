/*
 * XREFs of ??1SearchBoxOnTaskbarSearchAppPositionerConfig@@UEAA@XZ
 * Callers:
 *     ??_GSearchBoxOnTaskbarSearchAppPositionerConfig@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SearchBoxOnTaskbarSearchAppPositionerConfig::~SearchBoxOnTaskbarSearchAppPositionerConfig(
        SearchBoxOnTaskbarSearchAppPositionerConfig *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  *(_QWORD *)this = &ISearchAppPositionerConfig::`vftable';
}
