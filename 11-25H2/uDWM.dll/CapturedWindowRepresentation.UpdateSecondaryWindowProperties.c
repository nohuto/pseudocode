/*
 * XREFs of ?UpdateSecondaryWindowProperties@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?AddSecondaryWindow@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?FindSecondaryWindow@CapturedWindowRepresentation@@IEAAHPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisualProxy@@QEAAJNNN@Z
 */

__int64 __fastcall CapturedWindowRepresentation::UpdateSecondaryWindowProperties(
        CapturedWindowRepresentation *this,
        struct CWindowData *a2)
{
  int SecondaryWindow; // eax
  __int64 v4; // rdx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SecondaryWindow = CapturedWindowRepresentation::FindSecondaryWindow(this, a2);
  if ( SecondaryWindow < 0 )
  {
    return 2147942487LL;
  }
  v6 = *((_QWORD *)this + 11);
  if ( !*(_QWORD *)(v6 + 440) )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(v4 + 440) )
  {
    return 0LL;
  }
  _mm_lfence();
  v7 = CVisualProxy::SetOffset(
         *(CVisualProxy **)(*(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)SecondaryWindow) + 8LL),
         (double)(int)(*(_QWORD *)(*(_QWORD *)(v4 + 440) + 64LL) - *(_QWORD *)(*(_QWORD *)(v6 + 440) + 64LL)),
         (double)(int)(HIDWORD(*(_QWORD *)(*(_QWORD *)(v4 + 440) + 64LL))
                     - HIDWORD(*(_QWORD *)(*(_QWORD *)(v6 + 440) + 64LL))),
         0.0);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    180LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
