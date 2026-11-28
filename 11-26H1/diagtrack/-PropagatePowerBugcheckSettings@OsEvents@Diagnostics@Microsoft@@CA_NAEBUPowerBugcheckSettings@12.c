/*
 * XREFs of ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x180016A18
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180016840 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180016AF4 (-GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::OsEvents::PropagatePowerBugcheckSettings(
        const struct Microsoft::Diagnostics::OsEvents::PowerBugcheckSettings *a1)
{
  char v2; // bl
  int v3; // r9d
  _QWORD *v4; // rax
  int v5; // eax
  __int64 v7; // rcx
  int v8[4]; // [rsp+30h] [rbp-9h] BYREF
  int v9[4]; // [rsp+40h] [rbp+7h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp+17h] BYREF
  _QWORD Src[4]; // [rsp+60h] [rbp+27h] BYREF

  Microsoft::Diagnostics::Utils::Os::GetMutableOneSettingsPowerKeyPath(Src);
  v2 = 0;
  *(_OWORD *)v9 = *(_OWORD *)&off_180390000;
  if ( *((_BYTE *)a1 + 1) )
  {
    v3 = *(unsigned __int8 *)a1;
    v4 = Src;
    if ( Src[3] > 7uLL )
      v4 = (_QWORD *)Src[0];
    *(_QWORD *)v8 = v4;
    *(_QWORD *)&v8[2] = Src[2];
    v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v8, (int)v9, v3, 0);
  }
  else
  {
    *(_OWORD *)v8 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v10);
    v5 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, v8, v9);
  }
  if ( v5 >= 0 )
    v2 = 1;
  std::wstring::_Tidy_deallocate(Src);
  return v2;
}
