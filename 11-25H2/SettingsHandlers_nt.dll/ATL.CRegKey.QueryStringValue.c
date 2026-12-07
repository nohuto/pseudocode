/*
 * XREFs of ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z
 * Callers:
 *     ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?QueryStringValue@Accommodation@@CAHAEAVCRegKey@ATL@@PEAGAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@@Z
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsScriptingEnabled__
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::QueryStringValue(HKEY *this, const unsigned __int16 *a2, BYTE *a3, unsigned int *a4)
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
          {
            return 13;
          }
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
