/*
 * XREFs of ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1803AAF60
 * Callers:
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x1803ABD54 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z @ 0x1803AAB9C (-_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1803ACF2C (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_EnumAndCacheExtPropRegValues(
        HDSA *this,
        HKEY hKey,
        unsigned __int64 a3,
        int a4,
        bool a5,
        bool a6)
{
  DWORD v6; // edi
  HKEY v7; // rsi
  unsigned __int64 v10; // rbx
  DWORD v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 result; // rax
  DWORD Type; // [rsp+40h] [rbp-898h] BYREF
  DWORD cchValueName[3]; // [rsp+44h] [rbp-894h] BYREF
  WCHAR ValueName[528]; // [rsp+50h] [rbp-888h] BYREF
  unsigned __int16 v20[528]; // [rsp+470h] [rbp-468h] BYREF

  v6 = 0;
  v7 = (HKEY)a3;
  if ( hKey )
    v7 = hKey;
  v10 = a3 & -(__int64)(hKey != 0LL);
  while ( 1 )
  {
    Type = 0;
    v11 = v6;
    cchValueName[0] = 523;
    ++v6;
    v12 = RegEnumValueW(v7, v11, ValueName, cchValueName, 0LL, &Type, 0LL, 0LL);
    v14 = v12;
    if ( v12 )
      goto LABEL_11;
    if ( Type == 4 || Type == 1 || Type == 2 )
    {
      v15 = CControlPanelFolder::_NormalizeCplSpec((CControlPanelFolder *)v12, ValueName, v20, v13);
      v14 = v15;
      if ( v15 )
      {
        if ( v15 == 123 )
          goto LABEL_14;
      }
      else
      {
        v14 = CControlPanelFolder::_CacheExtPropRegValName(this, a4, v20, ValueName, a5, a6);
      }
LABEL_11:
      if ( v14 != 259 )
        goto LABEL_15;
      if ( !v10 )
        break;
      v7 = (HKEY)v10;
      v10 = 0LL;
      v6 = 0;
LABEL_14:
      v14 = 0;
LABEL_15:
      if ( v14 )
        break;
    }
  }
  result = 0LL;
  if ( v14 != 259 )
    result = v14;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
