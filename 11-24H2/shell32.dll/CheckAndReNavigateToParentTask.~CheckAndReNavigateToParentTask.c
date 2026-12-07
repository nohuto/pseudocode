/*
 * XREFs of ??1CheckAndReNavigateToParentTask@@QEAA@XZ
 * Callers:
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall CheckAndReNavigateToParentTask::~CheckAndReNavigateToParentTask(CheckAndReNavigateToParentTask *this)
{
  ILFree(*((LPITEMIDLIST *)this + 1));
  ILFree(*((LPITEMIDLIST *)this + 2));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
