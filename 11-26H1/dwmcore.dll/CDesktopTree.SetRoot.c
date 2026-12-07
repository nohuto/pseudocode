/*
 * XREFs of ?SetRoot@CDesktopTree@@QEAAJPEAVCVisual@@@Z
 * Callers:
 *     ??1CDesktopTree@@UEAA@XZ
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetChildAt@CVisual@@QEBAPEAV1@I@Z
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 */

__int64 __fastcall CDesktopTree::SetRoot(CVisual **this, CVisual **a2)
{
  struct CVisual *ChildAt; // rax
  int inserted; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ChildAt = CVisual::GetChildAt(this[330], 0);
  if ( a2 != (CVisual **)ChildAt )
  {
    if ( ChildAt )
    {
      CVisual::RemoveChild(this[330], ChildAt);
    }
    if ( a2 )
    {
      inserted = CVisual::InsertChild(this[330], a2, 0LL, 1);
      if ( inserted < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          342LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\desktoptree.cpp",
          (const char *)(unsigned int)inserted,
          v7);
      }
    }
  }
  return 0LL;
}
