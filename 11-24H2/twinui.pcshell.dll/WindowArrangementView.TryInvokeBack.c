/*
 * XREFs of ?TryInvokeBack@WindowArrangementView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelPlacement@WindowArrangementView@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall WindowArrangementView::TryInvokeBack(WindowArrangementView *this, volatile int *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WindowArrangementView::CancelPlacement((WindowArrangementView *)((char *)this - 8), a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      934LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
