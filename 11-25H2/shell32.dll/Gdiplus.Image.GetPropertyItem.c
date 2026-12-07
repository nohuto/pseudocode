/*
 * XREFs of ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z
 * Callers:
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z
 *     ?Decode@CImageData@@UEAAJKKK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Image::GetPropertyItem(__int64 a1)
{
  __int64 result; // rax

  result = GdipGetPropertyItem(*(_QWORD *)(a1 + 8));
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
