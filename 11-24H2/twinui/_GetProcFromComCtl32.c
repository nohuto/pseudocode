/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800D643C
 * Callers:
 *     ImageList_ReplaceIcon @ 0x1800D06EC (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800D3024 (ImageList_Create.c)
 *     HIMAGELIST_QueryInterface @ 0x18011E364 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Destroy @ 0x18011E3CC (ImageList_Destroy.c)
 *     LoadIconWithScaleDown @ 0x18011E41C (LoadIconWithScaleDown.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18022BE90 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180373E30 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x18011E304 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  FARPROC v3; // rbx
  HMODULE v4; // rcx
  FARPROC result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = (FARPROC)DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
