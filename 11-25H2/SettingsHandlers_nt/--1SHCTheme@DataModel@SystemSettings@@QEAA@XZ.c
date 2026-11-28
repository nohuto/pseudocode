/*
 * XREFs of ??1SHCTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7A1C
 * Callers:
 *     ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800B7C4C (--_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::SHCTheme::~SHCTheme(SystemSettings::DataModel::SHCTheme *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
