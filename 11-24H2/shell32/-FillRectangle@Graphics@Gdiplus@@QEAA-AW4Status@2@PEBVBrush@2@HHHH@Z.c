/*
 * XREFs of ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x1801BA4E4
 * Callers:
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z @ 0x1803090C0 (-DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::FillRectangle(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 result; // rax

  result = GdipFillRectangleI(*(_QWORD *)a1, *(_QWORD *)(a2 + 8), a3, a4, a5, a6);
  if ( (_DWORD)result )
    *(_DWORD *)(a1 + 8) = result;
  return result;
}
