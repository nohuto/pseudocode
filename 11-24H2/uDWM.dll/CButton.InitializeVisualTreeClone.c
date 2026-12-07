/*
 * XREFs of ?InitializeVisualTreeClone@CButton@@QEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CButton@@MEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 * Callees:
 *     ?InitializeVisualTreeClone@CAtlasedRectsVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisualStates@CButton@@QEAAJAEBVCBitmapSourceArray@@0M@Z
 */

__int64 __fastcall CButton::InitializeVisualTreeClone(float *a1, CContainerVisual *a2, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = CAtlasedRectsVisual::InitializeVisualTreeClone((__int64)a1, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      79LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    v7 = CButton::SetVisualStates(
           a2,
           (const struct CBitmapSourceArray *)(a1 + 66),
           (const struct CBitmapSourceArray *)(a1 + 74),
           a1[89]);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    else
    {
      return 0LL;
    }
  }
}
