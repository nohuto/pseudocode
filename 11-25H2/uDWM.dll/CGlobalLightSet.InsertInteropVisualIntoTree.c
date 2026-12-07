/*
 * XREFs of ?InsertInteropVisualIntoTree@CGlobalLightSet@@AEAAJXZ
 * Callers:
 *     ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?GetMagnifierControlForDesktop@CWindowList@@QEAAPEAVCMagnifierControl@@_K@Z
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CGlobalLightSet::InsertInteropVisualIntoTree(CGlobalLightSet *this)
{
  CContainerVisual *RenderTargetRootVisualForDesktop; // rbp
  struct CMagnifierControl *MagnifierControlForDesktop; // rax
  struct CVisualProxy **v4; // rdi
  int inserted; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(
                                       *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                       *((_QWORD *)this + 11));
  MagnifierControlForDesktop = CWindowList::GetMagnifierControlForDesktop(
                                 *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                 *((_QWORD *)this + 11));
  v4 = (struct CVisualProxy **)*((_QWORD *)MagnifierControlForDesktop + 4);
  if ( v4[3] == RenderTargetRootVisualForDesktop )
  {
    inserted = CContainerVisual::InsertChildAfter(
                 RenderTargetRootVisualForDesktop,
                 *((CMILRefCountBase ****)this + 12),
                 *((CMILRefCountBase ****)MagnifierControlForDesktop + 4));
    if ( inserted < 0 )
    {
      v7 = 100LL;
    }
    else
    {
      inserted = CContainerVisual::RemoveChild(RenderTargetRootVisualForDesktop, v4);
      if ( inserted < 0 )
      {
        v7 = 103LL;
      }
      else
      {
        inserted = CContainerVisual::AddChild(*((CContainerVisual **)this + 13), (CMILRefCountBase ***)v4);
        if ( inserted >= 0 )
        {
          return 0LL;
        }
        v7 = 104LL;
      }
    }
  }
  else
  {
    inserted = -2147024809;
    v7 = 97LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
    (const char *)(unsigned int)inserted);
  return (unsigned int)inserted;
}
