/*
 * XREFs of ?UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UEAAJPEAPEAUHWND__@@I0I@Z @ 0x1801C8160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z @ 0x1800D9360 (-UpdateMultiWindowVisual@CDCompMultiWindowThumbnail@@UEAAJPEAPEAUHWND__@@I0IK@Z.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::UpdateIncludedWindows(
        CDCompVirtualDesktopThumbnail *this,
        HWND *a2,
        __int64 a3,
        HWND *a4,
        unsigned int a5)
{
  int updated; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  updated = CDCompMultiWindowThumbnail::UpdateMultiWindowVisual(
              (CDCompVirtualDesktopThumbnail *)((char *)this - 632),
              a2,
              a3,
              a4,
              a5,
              1u);
  v6 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA3F,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)updated);
  return v6;
}
