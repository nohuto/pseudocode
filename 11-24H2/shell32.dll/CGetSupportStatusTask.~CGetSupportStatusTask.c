/*
 * XREFs of ??1CGetSupportStatusTask@@AEAA@XZ
 * Callers:
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CGetSupportStatusTask::~CGetSupportStatusTask(CGetSupportStatusTask *this)
{
  ILFree(*((LPITEMIDLIST *)this + 3));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
