/*
 * XREFs of ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z
 * Callers:
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z
 * Callees:
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z
 *     __security_check_cookie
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
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 result; // rax
  DWORD Type; // [rsp+40h] [rbp-898h] BYREF
  DWORD cchValueName[3]; // [rsp+44h] [rbp-894h] BYREF
  WCHAR ValueName[528]; // [rsp+50h] [rbp-888h] BYREF
  unsigned __int16 v19[528]; // [rsp+470h] [rbp-468h] BYREF

  v6 = 0;
  v7 = (HKEY)a3;
  if ( hKey )
  {
    v7 = hKey;
  }
  v10 = a3 & -(__int64)(hKey != 0LL);
  while ( 1 )
  {
    Type = 0;
    v11 = v6;
    cchValueName[0] = 523;
    ++v6;
    v12 = RegEnumValueW(v7, v11, ValueName, cchValueName, 0LL, &Type, 0LL, 0LL);
    v13 = v12;
    if ( v12 )
    {
      goto LABEL_11;
    }
    if ( Type == 4 || Type == 1 || Type == 2 )
    {
      v14 = CControlPanelFolder::_NormalizeCplSpec((CControlPanelFolder *)v12, ValueName, v19);
      v13 = v14;
      if ( v14 )
      {
        if ( v14 == 123 )
        {
          goto LABEL_14;
        }
      }
      else
      {
        v13 = CControlPanelFolder::_CacheExtPropRegValName(this, a4, v19, ValueName, a5, a6);
      }
LABEL_11:
      if ( v13 != 259 )
      {
        goto LABEL_15;
      }
      if ( !v10 )
      {
        break;
      }
      v7 = (HKEY)v10;
      v10 = 0LL;
      v6 = 0;
LABEL_14:
      v13 = 0;
LABEL_15:
      if ( v13 )
      {
        break;
      }
    }
  }
  result = 0LL;
  if ( v13 != 259 )
  {
    result = v13;
  }
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
