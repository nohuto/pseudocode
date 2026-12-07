/*
 * XREFs of ?_EvaluateWindowForWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?OnWindowOffsetUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowVisibilityUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::_EvaluateWindowForWindowCaptures(CCaptureManager *this, struct CWindowData *a2)
{
  _QWORD *v3; // rdi
  _QWORD *i; // rbx
  CContainerVisualProxy **v5; // rcx
  int v6; // eax
  unsigned int v7; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 3) )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 2);
    for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
    {
      v5 = (CContainerVisualProxy **)i[6];
      if ( v5 )
      {
        v6 = CapturedWindowRepresentation::ReevaluateSecondaryWindow(v5, a2);
        v7 = v6;
        if ( v6 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2073LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)(unsigned int)v6);
          return v7;
        }
      }
    }
  }
  return 0LL;
}
