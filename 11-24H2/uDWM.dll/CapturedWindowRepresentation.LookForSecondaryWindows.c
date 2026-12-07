/*
 * XREFs of ?LookForSecondaryWindows@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?Create@CapturedWindowRepresentation@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callees:
 *     ?AddSecondaryWindow@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?DoesWindowQualifyAsIntermediateWindow@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@@Z
 *     ?DoesWindowQualifyAsSecondaryWindow@CapturedWindowRepresentation@@IEAA_NPEAVCWindowData@@0@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CapturedWindowRepresentation::LookForSecondaryWindows(
        CContainerVisualProxy **this,
        struct CWindowData *a2)
{
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  struct CWindowData *v5; // rbx
  struct _LIST_ENTRY *v6; // r14
  CapturedWindowRepresentation *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(struct CWindowData **)a2 != a2 )
  {
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             *((_QWORD *)a2 + 17));
    v5 = *(struct CWindowData **)a2;
    v6 = WindowListForDesktop;
    while ( v5 != (struct CWindowData *)v6 )
    {
      if ( CapturedWindowRepresentation::DoesWindowQualifyAsSecondaryWindow(
             (CapturedWindowRepresentation *)this,
             a2,
             v5) )
      {
        v8 = CapturedWindowRepresentation::AddSecondaryWindow(this, v5);
        v9 = v8;
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            204LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
            (const char *)(unsigned int)v8);
          return v9;
        }
      }
      else if ( !CapturedWindowRepresentation::DoesWindowQualifyAsIntermediateWindow(v7, v5) )
      {
        return 0LL;
      }
      v5 = *(struct CWindowData **)v5;
    }
  }
  return 0LL;
}
