/*
 * XREFs of ?GetDragViewTracker@ShellDropTarget@@UEAAJPEAPEAUIDragViewTracker@@@Z @ 0x1800D6270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellDropTarget::GetDragViewTracker(ShellDropTarget *this, struct IDragViewTracker **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDragViewTracker **))this + 9))(
         *((_QWORD *)this + 9),
         &GUID_924cae84_12c0_4f00_9ed6_9ec910300e96,
         a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x58,
    (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
