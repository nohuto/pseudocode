/*
 * XREFs of ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
 * Callers:
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::FillRectangle(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  LODWORD(v9) = a6;
  LODWORD(v8) = a5;
  result = GdipFillRectangleI(*(_QWORD *)a1, *(_QWORD *)(a2 + 8), a3, a4, v8, v9);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 8) = result;
  }
  return result;
}
