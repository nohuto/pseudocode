/*
 * XREFs of ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 * Callers:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?InitializeVisualTreeClone@CWindowBorder@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 */

__int64 __fastcall CWindowBorder::EnableBorder(CWindowBorder *this, char a2)
{
  struct CVisualProxy ***v2; // rsi
  int BorderStructure; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (struct CVisualProxy ***)((char *)this + 200);
  if ( !a2 )
  {
    if ( *v2 )
    {
      CContainerVisual::RemoveChild(this, *v2);
      if ( *((_QWORD *)this + 27) )
      {
        v7 = *((_QWORD *)this + 26);
        if ( v7 )
        {
          CVisualProxy::SetClip(*(CVisualProxy **)(v7 + 16), 0LL);
          CVisual::SetIgnoreClipForHitTest(*((CVisual **)this + 26), 0, v9);
        }
      }
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)v2);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 28);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((RTL_SRWLOCK *)this + 29);
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease((CBaseObject **)this + 27);
      *((_QWORD *)this + 30) = 0LL;
      v8 = (std::_Ref_count_base *)*((_QWORD *)this + 31);
      *((_QWORD *)this + 31) = 0LL;
      if ( v8 )
      {
        std::_Ref_count_base::_Decref(v8);
      }
      CWindowBorder::SetBorderModeForContentClip(this);
    }
    return 0LL;
  }
  if ( *v2 )
  {
    return 0LL;
  }
  BorderStructure = CWindowBorder::CreateBorderStructure(this);
  v6 = BorderStructure;
  if ( BorderStructure >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    242LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)BorderStructure);
  return v6;
}
