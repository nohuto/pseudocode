/*
 * XREFs of ??1CPFDropTarget@@EEAA@XZ
 * Callers:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPFDropTarget::~CPFDropTarget(CPFDropTarget *this)
{
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 2);
  SafeRelease<IViewSettings>((IUnknown *)this + 3);
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
