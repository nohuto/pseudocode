/*
 * XREFs of ??1CheckAndReNavigateToParentTask@@QEAA@XZ @ 0x18054BCB0
 * Callers:
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18054BD58 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CheckAndReNavigateToParentTask::~CheckAndReNavigateToParentTask(CheckAndReNavigateToParentTask *this)
{
  ILFree(*((LPITEMIDLIST *)this + 1));
  ILFree(*((LPITEMIDLIST *)this + 2));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
}
