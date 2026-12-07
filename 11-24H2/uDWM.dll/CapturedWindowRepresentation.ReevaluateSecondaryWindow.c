/*
 * XREFs of ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?_EvaluateWindowForWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??_GSecondaryWindow@CapturedWindowRepresentation@@QEAAPEAXI@Z
 *     ?AddSecondaryWindow@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?FindSecondaryWindow@CapturedWindowRepresentation@@IEAAHPEAVCWindowData@@@Z
 *     ?RemoveAt@?$DynArray@PEAVCAnimationComponent@@$0A@@@QEAAJI@Z
 *     ?RemoveChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldInclude@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@@Z
 *     ?UpdateSecondaryWindowProperties@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 */

__int64 __fastcall CapturedWindowRepresentation::ReevaluateSecondaryWindow(
        CContainerVisualProxy **this,
        struct CWindowData *a2)
{
  __int64 SecondaryWindow; // rsi
  struct CWindowData *v5; // rdx
  char ShouldInclude; // al
  int updated; // ebx
  __int64 v9; // rdx
  __int64 *v10; // rdi
  CBaseObject **v11; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SecondaryWindow = (unsigned int)CapturedWindowRepresentation::FindSecondaryWindow(
                                    (CapturedWindowRepresentation *)this,
                                    a2);
  ShouldInclude = CapturedWindowRepresentation::ShouldInclude((CapturedWindowRepresentation *)this, v5);
  if ( ShouldInclude == (int)SecondaryWindow >= 0 )
  {
    if ( ShouldInclude )
    {
      updated = CapturedWindowRepresentation::UpdateSecondaryWindowProperties((CapturedWindowRepresentation *)this, a2);
      if ( updated < 0 )
      {
        v9 = 83LL;
        goto LABEL_7;
      }
    }
    return 0LL;
  }
  if ( ShouldInclude )
  {
    updated = CapturedWindowRepresentation::AddSecondaryWindow(this, a2);
    if ( updated >= 0 )
    {
      return 0LL;
    }
    v9 = 70LL;
  }
  else
  {
    v10 = (__int64 *)(this + 6);
    v11 = (CBaseObject **)*((_QWORD *)this[6] + SecondaryWindow);
    updated = CContainerVisualProxy::RemoveChild(this[5], v11[1]);
    if ( updated >= 0 )
    {
      DynArray<CAnimationComponent *,0>::RemoveAt(v10, SecondaryWindow);
      CapturedWindowRepresentation::SecondaryWindow::`scalar deleting destructor'(v11);
      return 0LL;
    }
    v9 = 75LL;
  }
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
