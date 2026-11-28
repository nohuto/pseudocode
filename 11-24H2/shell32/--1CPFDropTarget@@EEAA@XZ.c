/*
 * XREFs of ??1CPFDropTarget@@EEAA@XZ @ 0x1803FF394
 * Callers:
 *     ??_ECPFDropTarget@@EEAAPEAXI@Z @ 0x1803FF670 (--_ECPFDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CPFDropTarget::~CPFDropTarget(CPFDropTarget *this)
{
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
