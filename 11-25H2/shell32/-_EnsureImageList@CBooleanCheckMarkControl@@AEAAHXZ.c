/*
 * XREFs of ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1804163A4
 * Callers:
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180415030 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x180415D40 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     Mirror_IsProcessRTL @ 0x18022DCF0 (Mirror_IsProcessRTL.c)
 *     CreateCheckBoxImagelist @ 0x18058BE68 (CreateCheckBoxImagelist.c)
 *     ImageList_SetBkColor @ 0x18058C128 (ImageList_SetBkColor.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::_EnsureImageList(CBooleanCheckMarkControl *this)
{
  unsigned int v1; // ebx
  int IsProcessRTL; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _IMAGELIST *v7; // rax
  COLORREF v8; // edx

  v1 = 0;
  if ( *((_QWORD *)this + 4) )
  {
    return 1;
  }
  else
  {
    IsProcessRTL = Mirror_IsProcessRTL();
    v7 = (struct _IMAGELIST *)CreateCheckBoxImagelist(v5, v4, v6, (unsigned int)(IsProcessRTL != 0) + 2);
    *((_QWORD *)this + 4) = v7;
    if ( v7 )
    {
      v1 = 1;
      ImageList_SetBkColor(v7, v8);
    }
  }
  return v1;
}
