/*
 * XREFs of WPP_SF_d
 * Callers:
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z
 *     ?ClearSessionSecureConfiguration@StartList@@AEBAXAEAVCRegKey@ATL@@@Z
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z
 *     ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 *     ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_d(TRACEHANDLE a1, USHORT a2, const GUID *a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, &v5, 4LL, 0LL);
}
