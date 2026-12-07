/*
 * XREFs of ?SetCursorDesktopVisibility@CWindowList@@QEAAJH@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?Hide@CVisual@@QEAAXXZ
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Unhide@CVisual@@QEAAXXZ
 */

__int64 __fastcall CWindowList::SetCursorDesktopVisibility(CWindowList *this, int a2)
{
  bool v3; // di
  CVisual *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  CVisual *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2 != 0;
  if ( (a2 != 0) == *((_BYTE *)this + 696) )
  {
    return 0LL;
  }
  v4 = (CVisual *)*((_QWORD *)this + 11);
  if ( a2 )
  {
    CVisual::Unhide(v4);
  }
  else
  {
    CVisual::Hide(v4);
  }
  v7 = (CVisual *)*((_QWORD *)this + 11);
  *((_BYTE *)this + 696) = v3;
  v8 = CVisual::RenderRecursive(v7, v5, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    8772LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
