/*
 * XREFs of ?SelectActiveFrame@Image@Gdiplus@@QEAA?AW4Status@2@PEBU_GUID@@I@Z
 * Callers:
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z
 *     ?Rotate@CImageData@@UEAAJK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Gdiplus::Image::SelectActiveFrame(__int64 a1)
{
  __int64 result; // rax

  result = GdipImageSelectActiveFrame(*(_QWORD *)(a1 + 8));
  if ( !(_DWORD)result )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
