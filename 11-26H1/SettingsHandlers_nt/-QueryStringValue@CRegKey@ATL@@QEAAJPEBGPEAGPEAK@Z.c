/*
 * XREFs of ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x18008727C
 * Callers:
 *     ?IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ @ 0x180086FCC (-IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z @ 0x18023E2EC (-QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTr.c)
 *     ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023F274 (-GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x18023F3B4 (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023F4B8 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023F7CC (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x18023F904 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18023FFF4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryStringValue(HKEY *this, const WCHAR *a2, BYTE *a3, unsigned int *a4)
{
  unsigned int v5; // eax
  HKEY v7; // rcx
  LSTATUS result; // eax
  DWORD v9; // ecx
  DWORD v10; // [rsp+40h] [rbp+8h] BYREF
  DWORD v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = 2 * *a4;
  *a4 = 0;
  v7 = *this;
  v11 = v5;
  v10 = 0;
  result = RegQueryValueExW(v7, a2, 0LL, &v10, a3, &v11);
  if ( !result )
  {
    if ( v10 - 1 <= 1 )
    {
      v9 = v11;
      if ( a3 )
      {
        if ( v11 )
        {
          if ( (v11 & 1) != 0 || *(_WORD *)&a3[2 * ((unsigned __int64)v11 >> 1) - 2] )
            return 13;
        }
        else
        {
          *(_WORD *)a3 = 0;
        }
      }
      *a4 = v9 >> 1;
      return 0;
    }
    return 13;
  }
  return result;
}
