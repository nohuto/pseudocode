/*
 * XREFs of ??1CFSFolderViewCB@@EEAA@XZ
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CFSFolderViewCB::~CFSFolderViewCB(CFSFolderViewCB *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
