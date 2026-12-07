/*
 * XREFs of ??1CTitleBarInvoker@@UEAA@XZ
 * Callers:
 *     ??_ECTitleBarInvoker@@UEAAPEAXI@Z
 * Callees:
 *     ??1CEdgeInvoker@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CTitleBarInvoker::~CTitleBarInvoker(CTitleBarInvoker *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 32);
  CEdgeInvoker::~CEdgeInvoker(this);
}
