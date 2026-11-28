/*
 * XREFs of ?_GetMenuItemString@@YAJPEAUHMENU__@@IPEAPEAG@Z @ 0x1802ABD9C
 * Callers:
 *     ?_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802AA978 (-_CreateOpenWithSimpleTaskItem@@YAJP6AJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z01PEAU.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180046488 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall _GetMenuItemString(HMENU hmenu, UINT item, unsigned __int16 **a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-78h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  memset_0(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 64;
  if ( GetMenuItemInfoW(hmenu, item, 0, &mii) )
  {
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1, ++mii.cch, (void **)&mii.dwTypeData);
    if ( v6 >= 0 )
    {
      if ( GetMenuItemInfoW(hmenu, item, 0, &mii) )
      {
        *a3 = mii.dwTypeData;
      }
      else
      {
        v6 = -2147467259;
        CoTaskMemFree(mii.dwTypeData);
      }
    }
  }
  return (unsigned int)v6;
}
