/*
 * XREFs of ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 * Callers:
 *     ?CreateWindowTarget@CWindowList@@UEAAJPEAUIDwmWindow@@PEAX@Z
 *     ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?CreateFromSharedHandle@CWindowTarget@@SAJPEAXPEAPEAV1@@Z
 *     ?DestroyWindowTarget@CTopLevelWindow@@QEAAJXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateWindowTarget@CTopLevelWindow@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::CreateWindowTarget(CTopLevelWindow *this, __int64 a2)
{
  CMILRefCountBase ****v3; // rdi
  int v4; // eax
  unsigned int v5; // esi
  int inserted; // eax
  unsigned int v8; // edi
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_QWORD *)this + 31) && *((_QWORD *)this + 69) )
  {
    v3 = (CMILRefCountBase ****)((char *)this + 784);
    if ( !*((_QWORD *)this + 98) )
    {
      v4 = CWindowTarget::CreateFromSharedHandle(a2, (struct CWindowTarget **)this + 98);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6464LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)v4);
        CTopLevelWindow::DestroyWindowTarget(this);
        return v5;
      }
      *((_BYTE *)*v3 + 36) &= ~8u;
      *((_DWORD *)*v3 + 32) = -2;
      inserted = CContainerVisual::InsertChildAfter(
                   *((CContainerVisual **)this + 31),
                   *v3,
                   *((CMILRefCountBase ****)this + 69));
      v8 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6468LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)inserted);
        CTopLevelWindow::DestroyWindowTarget(this);
        return v8;
      }
      updated = CTopLevelWindow::UpdateWindowTarget(this);
      v8 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6470LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)updated);
        CTopLevelWindow::DestroyWindowTarget(this);
        return v8;
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      6453LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
