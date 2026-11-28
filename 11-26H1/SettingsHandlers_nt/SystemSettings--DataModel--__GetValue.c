/*
 * XREFs of SystemSettings::DataModel::__GetValue @ 0x1800CB1D0
 * Callers:
 *     ?_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CAF5C (-_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CAF9C (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CB038 (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::__GetValue(LPCWSTR pszValue, LPCWSTR pszSubKey, unsigned __int8 a3, char a4)
{
  int v4; // edi
  LSTATUS v8; // eax
  bool v9; // zf
  int v10; // eax
  DWORD pcbData[6]; // [rsp+30h] [rbp-18h] BYREF
  int pvData; // [rsp+68h] [rbp+20h] BYREF

  v4 = a3;
  pvData = 1;
  pcbData[0] = 4;
  v8 = SHGetValueW(HKEY_CURRENT_USER, pszSubKey, pszValue, 0LL, &pvData, pcbData);
  if ( a4 )
  {
    if ( !v8 )
    {
LABEL_5:
      v10 = pvData;
      return v10 != 0;
    }
    pvData = 1;
    pcbData[0] = 4;
    v8 = SHGetValueW(HKEY_LOCAL_MACHINE, pszSubKey, pszValue, 0LL, &pvData, pcbData);
  }
  v9 = v8 == 0;
  v10 = v4;
  if ( v9 )
    goto LABEL_5;
  return v10 != 0;
}
