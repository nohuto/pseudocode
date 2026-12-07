/*
 * XREFs of ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callees:
 *     ?Create@CAcrylicSheet@@SAJPEAVCWindowData@@_NPEAPEAV1@@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ZOrderAcrylicSheet@CWindowList@@QEAAJXZ
 */

__int64 __fastcall CWindowList::EnsureAcrylicSheet(CWindowList *this)
{
  CBaseObject **v1; // rdi
  struct CVisualProxy **v3; // rcx
  int v4; // edi
  __int64 v5; // rdx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CBaseObject **)((char *)this + 568);
  v3 = (struct CVisualProxy **)*((_QWORD *)this + 71);
  if ( v3 )
  {
    v4 = CContainerVisual::RemoveChild(v3[3], v3);
    if ( v4 < 0 )
    {
      v5 = 3737LL;
      goto LABEL_4;
    }
  }
  else
  {
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v1);
    v4 = CAcrylicSheet::Create(*((struct CWindowData **)this + 90), *((_BYTE *)this + 700), v1);
    if ( v4 < 0 )
    {
      v5 = 3732LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  v7 = CWindowList::ZOrderAcrylicSheet(this);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3740LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
