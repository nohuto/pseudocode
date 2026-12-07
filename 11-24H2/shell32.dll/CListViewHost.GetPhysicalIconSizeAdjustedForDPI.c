/*
 * XREFs of ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 *     _lambda_a3f83ad82e162aced2d7be3b13651a6c_::operator()
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z
 */

unsigned int __fastcall CListViewHost::GetPhysicalIconSizeAdjustedForDPI(CListViewHost *this, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r9d
  unsigned int v5; // ebx
  unsigned int result; // eax
  HWND v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 226) )
  {
    return 0;
  }
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v5 = (unsigned int)(24576 / *(_DWORD *)(v3 + 796)) >> 1;
    if ( v4 > v5 )
    {
      v4 = v5 + MulDiv(24576 / *(_DWORD *)(v3 + 796) - v5, v4 - v5, 256 - v5);
    }
    result = MulDiv(v4, a2, 96);
    if ( result > 0x100 )
    {
      return 256;
    }
  }
  else
  {
    v7 = *(HWND *)(v3 + 872);
    v8 = v4;
    SHLogicalToPhysicalDPIForImages(v7, &v8);
    return v8;
  }
  return result;
}
