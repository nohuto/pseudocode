/*
 * XREFs of ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 *     ?SetClip@CVisualProxy@@QEAAJPEAVCBaseGeometryProxy@@@Z
 *     ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 */

__int64 __fastcall CWindowBorder::SetContent(struct CVisual **this, struct CVisual *a2)
{
  int v4; // esi
  struct CBaseGeometryProxy *v5; // rdx
  struct CVisualProxy **v6; // rdx
  CBaseObject *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == this[26] )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v4 = CContainerVisual::AddChild((CContainerVisual *)this, (CMILRefCountBase ***)a2);
    if ( v4 < 0 )
    {
      v9 = 743LL;
      goto LABEL_14;
    }
    v5 = this[27];
    if ( v5 )
    {
      v4 = CVisualProxy::SetClip(*((CVisualProxy **)a2 + 2), v5);
      if ( v4 < 0 )
      {
        v9 = 747LL;
        goto LABEL_14;
      }
      v4 = CVisual::SetIgnoreClipForHitTest(a2, 1, v10);
      if ( v4 < 0 )
      {
        v9 = 748LL;
        goto LABEL_14;
      }
    }
  }
  v6 = (struct CVisualProxy **)this[26];
  if ( !v6 )
  {
LABEL_6:
    if ( this[26] != a2 )
    {
      if ( a2 )
      {
        CMILRefCountBase::AddRef(a2);
      }
      v7 = this[26];
      this[26] = a2;
      if ( v7 )
      {
        CBaseObject::Release(v7);
      }
    }
    CWindowBorder::SetBorderModeForContentClip((CWindowBorder *)this);
    return 0LL;
  }
  CContainerVisual::RemoveChild((CContainerVisual *)this, v6);
  v4 = CVisualProxy::SetClip(*((CVisualProxy **)this[26] + 2), 0LL);
  if ( v4 >= 0 )
  {
    v4 = CVisual::SetIgnoreClipForHitTest(this[26], 0, v11);
    if ( v4 >= 0 )
    {
      goto LABEL_6;
    }
    v9 = 757LL;
  }
  else
  {
    v9 = 756LL;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
