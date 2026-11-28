/*
 * XREFs of ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x1800B4280
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800B2DF0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::wstring::compare(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  char *v3; // rdx
  char *v4; // r9
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // rax
  signed __int64 v8; // r9
  unsigned __int16 v9; // cx
  bool v10; // cf
  unsigned int v11; // edx

  std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a2);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v2) )
    v4 = *(char **)v4;
  v7 = v6;
  if ( v6 >= v5 )
    v7 = v5;
  v8 = v4 - v3;
  while ( 1 )
  {
    if ( !v7 )
    {
      if ( v5 >= v6 )
        return v5 > v6;
      else
        return 0xFFFFFFFFLL;
    }
    v9 = *(_WORD *)&v3[v8];
    v10 = v9 < *(_WORD *)v3;
    if ( v9 != *(_WORD *)v3 )
      break;
    --v7;
    v3 += 2;
  }
  v11 = 1;
  if ( v10 )
    return (unsigned int)-1;
  return v11;
}
