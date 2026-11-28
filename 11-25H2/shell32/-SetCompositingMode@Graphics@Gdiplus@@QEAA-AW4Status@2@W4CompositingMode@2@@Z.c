/*
 * XREFs of ?SetCompositingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4CompositingMode@2@@Z @ 0x18048DF48
 * Callers:
 *     DrawPie @ 0x18048E2D0 (DrawPie.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Graphics::SetCompositingMode(__int64 a1)
{
  __int64 result; // rax

  result = GdipSetCompositingMode(*(_QWORD *)a1, 0LL);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
