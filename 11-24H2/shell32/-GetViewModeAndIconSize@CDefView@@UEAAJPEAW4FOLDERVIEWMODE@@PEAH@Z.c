/*
 * XREFs of ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800A4980
 * Callers:
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800A48A4 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180031D2C (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800A4AB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800A4B6C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CFAC0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1800D1748 (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     _o_ceilf_0 @ 0x180237778 (_o_ceilf_0.c)
 */

__int64 __fastcall CDefView::GetViewModeAndIconSize(struct IViewSettings **this, enum FOLDERVIEWMODE *a2, int *a3)
{
  int LogicalImageSize; // esi
  HWND v7; // rbx
  int v8; // ecx
  int v9; // ebx
  int v10; // esi
  int v11; // ebp
  int v12; // eax
  int v13; // [rsp+40h] [rbp+8h] BYREF

  *a2 = IViewSettings_GetViewMode(this[172]);
  LogicalImageSize = IViewSettings_GetLogicalImageSize(this[172]);
  if ( LogicalImageSize > 96 )
  {
    v7 = (HWND)this[88];
    if ( (unsigned int)IsHighDPI(v7) )
    {
      v13 = 96;
      SHLogicalToPhysicalDPI(v7, &v13, 0LL);
      if ( v13 <= 192 )
      {
        v13 = 256;
        SHPhysicalToLogicalDPI(v7, &v13, 0LL);
        v8 = LogicalImageSize - 96;
        v9 = v13 - 96;
        v10 = 160;
        v11 = MulDiv(v8, 160, v13 - 96);
        v12 = (int)o_ceilf_0(160.0 / (float)v9);
        if ( v11 < 160 - v12 )
        {
          v10 = v11;
          if ( v11 <= v12 )
            v10 = 0;
        }
        LogicalImageSize = v10 + 96;
      }
    }
  }
  *a3 = LogicalImageSize;
  if ( ((_DWORD)this[110] & 0x10000000) != 0 )
    *a3 = IViewSettings_GetLogicalImageSize(this[172]);
  return 0LL;
}
