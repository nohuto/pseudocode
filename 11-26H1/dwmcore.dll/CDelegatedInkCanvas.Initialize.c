/*
 * XREFs of ?Initialize@CDelegatedInkCanvas@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePointQueue@CDelegatedInkCanvas@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDelegatedInkCanvas::Initialize(CDelegatedInkCanvas *this)
{
  int PointQueue; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PointQueue = CDelegatedInkCanvas::CreatePointQueue(this);
  v2 = PointQueue;
  if ( PointQueue >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    44LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\delegatedinkcanvas.cpp",
    (const char *)(unsigned int)PointQueue);
  return v2;
}
