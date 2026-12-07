/*
 * XREFs of ??1CCursorVisual@@MEAA@XZ
 * Callers:
 *     ??_GCCursorVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CVisual@@MEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?ClearVisual@CCursorState@@QEAAXXZ
 *     ?SetUpdateEvent@CCursorState@@QEAAXPEAX@Z
 *     ?UnregisterCursorVisual@CGlobalComposition@@QEAAXPEAVCCursorVisual@@@Z
 */

void __fastcall CCursorVisual::~CCursorVisual(CCursorVisual *this)
{
  CCursorState **v2; // rdi
  CCursorState *v3; // rcx
  void *v4; // rcx
  _QWORD *v5; // rcx

  v2 = (CCursorState **)((char *)this + 712);
  *(_QWORD *)this = &CCursorVisual::`vftable';
  v3 = (CCursorState *)*((_QWORD *)this + 89);
  if ( v3 )
  {
    CCursorState::ClearVisual(v3);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
    {
      CCursorState::SetUpdateEvent(*v2, 0LL);
    }
    CGlobalComposition::UnregisterCursorVisual(*((CGlobalComposition **)this + 3), this);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    v4 = (void *)*((_QWORD *)this + 88);
    if ( v4 )
    {
      CloseHandle(v4);
    }
  }
  v5 = (_QWORD *)*((_QWORD *)this + 92);
  if ( v5 )
  {
    std::_Deallocate<16,0>(v5, 8 * ((__int64)(*((_QWORD *)this + 94) - (_QWORD)v5) >> 3));
    *((_QWORD *)this + 92) = 0LL;
    *((_QWORD *)this + 93) = 0LL;
    *((_QWORD *)this + 94) = 0LL;
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v2);
  CVisual::~CVisual(this);
}
