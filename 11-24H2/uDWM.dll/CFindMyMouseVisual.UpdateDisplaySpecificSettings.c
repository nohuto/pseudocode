/*
 * XREFs of ?UpdateDisplaySpecificSettings@CFindMyMouseVisual@@QEAAJXZ
 * Callers:
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetDisplayNoRefFromPoint@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@AEBUtagPOINT@@@Z
 *     ?Scale@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 */

__int64 __fastcall CFindMyMouseVisual::UpdateDisplaySpecificSettings(CFindMyMouseVisual *this)
{
  struct tagPOINT v2; // rax
  _OWORD *v3; // rbx
  const struct CDWMDisplay *DisplayNoRefFromPoint; // rax
  __int128 v5; // xmm0
  LONG v6; // xmm0_4
  const char *v7; // r9
  struct tagPOINT v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  v2 = (struct tagPOINT)*((_QWORD *)this + 8);
  v9 = v2;
  v3 = (_OWORD *)((char *)this + 248);
  if ( !*((_BYTE *)this + 264)
    || v2.x < *(_DWORD *)v3
    || v2.y < *((_DWORD *)this + 63)
    || v2.x >= *((_DWORD *)this + 64)
    || v2.y >= *((_DWORD *)this + 65) )
  {
    DisplayNoRefFromPoint = CDWMDisplaySet::GetDisplayNoRefFromPoint(
                              *((CDWMDisplaySet **)CDesktopManager::s_pDesktopManagerInstance + 18),
                              &v9);
    if ( DisplayNoRefFromPoint )
    {
      v5 = *(_OWORD *)((char *)DisplayNoRefFromPoint + 56);
      LOBYTE(v11) = 1;
      *v3 = v5;
      *((_DWORD *)this + 66) = v11;
      v6 = *((_DWORD *)DisplayNoRefFromPoint + 65);
      try
      {
        v9.x = *((_DWORD *)DisplayNoRefFromPoint + 65);
        v9.y = v6;
        v10 = 1065353216;
        winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Scale(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 21,
          (__int64 *)&v9);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x12C,
                               (unsigned int)"clientcore\\windows\\dwm\\udwm\\findmymousevisual.cpp",
                               v7);
      }
    }
  }
  return 0LL;
}
