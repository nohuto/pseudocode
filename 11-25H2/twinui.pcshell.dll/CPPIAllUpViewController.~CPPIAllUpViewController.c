/*
 * XREFs of ??1CPPIAllUpViewController@@UEAA@XZ
 * Callers:
 *     ??_ECPPIAllUpViewController@@UEAAPEAXI@Z
 * Callees:
 *     ??1CMultitaskingViewControllerBase@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPPIAllUpViewController::~CPPIAllUpViewController(CPPIAllUpViewController *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CMultitaskingViewControllerBase::~CMultitaskingViewControllerBase(this);
}
