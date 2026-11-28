/*
 * XREFs of ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180107E30
 * Callers:
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x18000A740 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x18038DA60 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18038E9E4 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18038F4AC (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803922F4 (-IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800793CC (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18028880C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     SHGetUserSid @ 0x180375BC0 (SHGetUserSid.c)
 */

__int64 __fastcall ValidateParams(__int64 a1, const WCHAR *a2, char **a3)
{
  int v5; // edi
  unsigned __int64 v6; // rbx

  *a3 = 0LL;
  v5 = -2147024809;
  if ( (a1 & 1) != 0 && ((unsigned __int8)a1 & (unsigned __int8)(a1 - 1) & 1) == 0
    || (a1 & 2) != 0 && ((unsigned __int8)a1 & (unsigned __int8)((a1 & 0xFE) - 1) & 2) == 0
    || (a1 & 0x10) != 0 && ((unsigned __int8)a1 & (unsigned __int8)((a1 & 0xF0) - 1) & 0x10) == 0 )
  {
    if ( a2 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a2[v6] );
      if ( v6 + 1 < v6 )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(a1, 0LL, v6 + 1, a3);
        if ( v5 >= 0 )
          StringCchCopyNExW(*a3, v6 + 1, a2, v6);
      }
    }
    else
    {
      return (unsigned int)SHGetUserSid(a1, a3);
    }
  }
  return (unsigned int)v5;
}
