/*
 * XREFs of ?GetPropertyItem@Image@Gdiplus@@QEAA?AW4Status@2@KIPEAVPropertyItem@2@@Z @ 0x180437D28
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180113480 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x180438C60 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x180438F30 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Image::GetPropertyItem(__int64 a1)
{
  __int64 result; // rax

  result = GdipGetPropertyItem(*(_QWORD *)(a1 + 8));
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
