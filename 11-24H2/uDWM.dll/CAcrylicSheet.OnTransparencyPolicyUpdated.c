/*
 * XREFs of ?OnTransparencyPolicyUpdated@CAcrylicSheet@@QEAAJXZ
 * Callers:
 *     ?OnTransparencyPolicyChanged@CWindowList@@AEAAJ_N@Z
 * Callees:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

__int64 __fastcall CAcrylicSheet::OnTransparencyPolicyUpdated(CAcrylicSheet *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CVisual::SetDirtyFlags(this, 0x4000);
  *((_OWORD *)this + 15) = 0LL;
  v4 = CContainerVisual::RenderRecursive((CVisualProxy **)this, v2, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    323LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
