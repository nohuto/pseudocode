/*
 * XREFs of ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::DrawImage(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( a2 )
  {
    a2 = *(_QWORD *)(a2 + 8);
  }
  LODWORD(v8) = 2;
  LODWORD(v7) = 256;
  LODWORD(v6) = 256;
  LODWORD(v5) = 0;
  LODWORD(v4) = 0;
  result = GdipDrawImagePointRectI(*(_QWORD *)a1, a2, 0LL, 0LL, v4, v5, v6, v7, v8);
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
