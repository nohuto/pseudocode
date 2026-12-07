/*
 * XREFs of ?Initialize@CProjectionBorderVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CProjectionBorderVisual::Initialize(CBaseObject **this)
{
  int updated; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = CContainerVisual::Initialize(this);
  if ( updated < 0 )
  {
    v3 = 12LL;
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
    v3 = 13LL;
    goto LABEL_3;
  }
  return 0LL;
}
