/*
 * XREFs of ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18040D8C0
 * Callers:
 *     <none>
 * Callees:
 *     ImageList_Draw @ 0x1801522CC (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x1801D4118 (ImageList_GetIconSize.c)
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801DEA2C (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18040DF24 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::WindowlessDraw(
        CBooleanCheckMarkControl *this,
        HDC a2,
        const struct tagRECT *pRect)
{
  void *v6; // rcx
  struct _IMAGELIST *v7; // rcx
  int cy; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+34h] [rbp-34h] BYREF
  int y[4]; // [rsp+38h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 3) )
  {
    v6 = (void *)*((_QWORD *)this + 3);
    if ( v6 )
    {
      DrawThemeBackground(v6, a2, 6, 0, pRect, 0LL);
    }
    else if ( (unsigned int)CBooleanCheckMarkControl::_EnsureImageList(this) )
    {
      v7 = (struct _IMAGELIST *)*((_QWORD *)this + 4);
      v10 = 0;
      cy = 0;
      ImageList_GetIconSize(v7, &v10, &cy);
      *(struct tagRECT *)y = *pRect;
      AdjustRectForPropCtrlFlags(80, v10, cy, (struct tagRECT *)y);
      ImageList_Draw(*((HIMAGELIST *)this + 4), 1, a2, y[0], y[1], 0);
    }
  }
  return 0LL;
}
