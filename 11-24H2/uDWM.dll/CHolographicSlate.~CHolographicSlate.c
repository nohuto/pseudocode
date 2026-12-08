/*
 * XREFs of ??1CHolographicSlate@@UEAA@XZ
 * Callers:
 *     ??_ECHolographicSlate@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnbindWindow@CHolographicSlate@@AEAAXXZ
 */

void __fastcall CHolographicSlate::~CHolographicSlate(CHolographicSlate *this)
{
  *(_QWORD *)this = &CHolographicSlate::`vftable';
  CHolographicSlate::UnbindWindow(this);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 3);
  CBaseObject::~CBaseObject(this);
}
