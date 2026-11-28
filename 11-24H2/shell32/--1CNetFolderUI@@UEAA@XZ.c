/*
 * XREFs of ??1CNetFolderUI@@UEAA@XZ @ 0x1800817AC
 * Callers:
 *     ??_GCNetFolderUI@@UEAAPEAXI@Z @ 0x180081770 (--_GCNetFolderUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CNetFolderUI::~CNetFolderUI(CNetFolderUI *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
}
