/*
 * XREFs of ?s_BoolSettingDefaultHandling@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800A1130
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18005EA48 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1800A10C0 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CImmersiveSettingsCache::s_BoolSettingDefaultHandling(const struct BoolSetting *a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  const WCHAR *v5; // r8
  const WCHAR *v6; // rdx
  bool v7; // bl
  char v8; // si
  char v9; // bp
  LSTATUS ValueW; // eax
  signed int v11; // ecx
  bool v12; // dl
  bool v14; // zf
  unsigned int pvData; // [rsp+60h] [rbp+8h] BYREF
  DWORD pdwType; // [rsp+68h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp+18h] BYREF

  v2 = (_QWORD *)*((_QWORD *)a1 + 1);
  v3 = *v2 - POLID_NULL;
  if ( *v2 == (_QWORD)POLID_NULL )
    v3 = v2[1] - *((_QWORD *)&POLID_NULL + 1);
  if ( v3 )
  {
    v4 = (*((__int64 (**)(void))a1 + 2))();
    if ( v4 )
      return v4 == 1;
  }
  v5 = (const WCHAR *)*((_QWORD *)a1 + 4);
  v6 = (const WCHAR *)*((_QWORD *)a1 + 3);
  v7 = 0;
  v8 = *((_BYTE *)a1 + 41);
  v9 = *((_BYTE *)a1 + 40);
  pdwType = 0;
  pcbData = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, v6, v5, 0x10000012u, &pdwType, &pvData, &pcbData);
  v11 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v11) = 13;
    if ( pdwType == 4 )
    {
      if ( pvData > 1 )
        goto LABEL_8;
      v11 = 0;
      v14 = pvData == 1;
    }
    else
    {
      if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
        goto LABEL_8;
      v11 = 0;
      v14 = (_WORD)pvData == 49;
    }
    v7 = v14;
LABEL_7:
    if ( v11 <= 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
  if ( ValueW != 234 )
    goto LABEL_7;
  LOWORD(v11) = 13;
LABEL_8:
  v11 = (unsigned __int16)v11 | 0x80070000;
LABEL_9:
  v12 = v9;
  if ( v11 >= 0 )
    v12 = v7;
  if ( v8 )
    return !v12;
  return v12;
}
