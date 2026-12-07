/*
 * XREFs of ??1CLocationFolderUI@@UEAA@XZ
 * Callers:
 *     ??_GCLocationFolderUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CLocationFolderUI::~CLocationFolderUI(CLocationFolderUI *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
