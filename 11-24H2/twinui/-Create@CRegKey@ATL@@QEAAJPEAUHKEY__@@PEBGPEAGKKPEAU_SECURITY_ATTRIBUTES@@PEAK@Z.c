/*
 * XREFs of ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18039F3F0
 * Callers:
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x1803A2264 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1803A3010 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803A3620 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1803A8270 (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x1803A83CC (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18039F310 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CRegKey::Create(
        HKEY *this,
        HKEY hKey,
        LPCWSTR lpSubKey,
        unsigned __int16 *a4,
        DWORD dwOptions,
        REGSAM samDesired,
        HKEY phkResult,
        unsigned int *a8)
{
  unsigned __int32 v9; // edx
  DWORD lpdwDisposition; // [rsp+78h] [rbp+20h] BYREF
  int v12; // [rsp+7Ch] [rbp+24h]

  v12 = HIDWORD(a4);
  lpdwDisposition = 0;
  phkResult = 0LL;
  v9 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, dwOptions, samDesired, 0LL, &phkResult, &lpdwDisposition);
  if ( a8 )
    *a8 = lpdwDisposition;
  if ( !v9 )
  {
    v9 = ATL::CRegKey::Close(this);
    *this = phkResult;
  }
  return v9;
}
