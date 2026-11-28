/*
 * XREFs of WPP_SF_d @ 0x180281004
 * Callers:
 *     ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180295744 (-GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x180295884 (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x180295988 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x180295C9C (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x180295DD8 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1802964EC (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180296C78 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ @ 0x180297270 (-SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x18029B604 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x1802A2C88 (-_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x1802A32A8 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_d(TRACEHANDLE a1, USHORT a2, const GUID *a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, &v5, 4LL, 0LL);
}
