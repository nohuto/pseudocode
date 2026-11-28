/*
 * XREFs of ?FullScreenVisibilityChanged@FullscreenEventListener@@UEAAJH@Z @ 0x180178E60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ @ 0x180037B70 (-UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::FullScreenVisibilityChanged(FullscreenEventListener *this, int a2)
{
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 304) = a2 != 0;
  updated = FullscreenEventListener::UpdateFullscreenStatus(this);
  v3 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
