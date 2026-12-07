/*
 * XREFs of ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z
 * Callers:
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::SetClip(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int64 v5; // [rsp+28h] [rbp-10h]

  LODWORD(v5) = 0;
  LODWORD(v4) = a2[3];
  result = GdipSetClipRectI(*(_QWORD *)a1, *a2, a2[1], a2[2], v4, v5);
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
