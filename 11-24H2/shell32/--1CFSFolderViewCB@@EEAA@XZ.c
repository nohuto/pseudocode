/*
 * XREFs of ??1CFSFolderViewCB@@EEAA@XZ @ 0x18014B640
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x18014B604 (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CFSFolderViewCB::~CFSFolderViewCB(CFSFolderViewCB *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
