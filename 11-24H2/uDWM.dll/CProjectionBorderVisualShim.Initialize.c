/*
 * XREFs of ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CCaptureBorderVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CProjectionBorderVisual@@SAJPEAPEAV1@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CProjectionBorderVisualShim::Initialize(CBaseObject **this)
{
  int updated; // edi
  __int64 v3; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CContainerVisual::Initialize(this);
  if ( updated < 0 )
  {
    v3 = 165LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordervisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CVisualProxy::SetPassiveUpdateMode(this[2], 1);
  if ( updated < 0 )
  {
    v3 = 166LL;
    goto LABEL_3;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
  {
    updated = CCaptureBorderVisual::Create(this + 26);
    if ( updated < 0 )
    {
      v3 = 169LL;
      goto LABEL_3;
    }
    v5 = CContainerVisual::AddChild((CContainerVisual *)this, (CMILRefCountBase ***)this[26]);
    if ( v5 < 0 )
    {
      v6 = 170LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordervisual.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    updated = CProjectionBorderVisual::Create(this + 25);
    if ( updated < 0 )
    {
      v3 = 174LL;
      goto LABEL_3;
    }
    v5 = CContainerVisual::AddChild((CContainerVisual *)this, (CMILRefCountBase ***)this[25]);
    if ( v5 < 0 )
    {
      v6 = 175LL;
      goto LABEL_11;
    }
  }
  return 0LL;
}
