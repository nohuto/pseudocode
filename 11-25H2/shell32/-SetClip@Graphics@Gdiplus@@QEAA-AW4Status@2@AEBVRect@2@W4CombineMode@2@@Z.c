/*
 * XREFs of ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z @ 0x18048DECC
 * Callers:
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x18048DF7C (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::SetClip(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = GdipSetClipRectI(*(_QWORD *)a1, *a2, a2[1], a2[2], a2[3], 0);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
