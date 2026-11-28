/*
 * XREFs of ?PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@123@@Z @ 0x18001693C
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
char __fastcall Microsoft::Diagnostics::OsEvents::PropagatePowerLiveDumpSettings(
        const struct Microsoft::Diagnostics::OsEvents::PowerLiveDumpSettings *a1)
{
  __int64 v2; // rcx
  char v3; // bl
  int v4; // eax
  _QWORD *v5; // rax
  int v7[4]; // [rsp+30h] [rbp-9h] BYREF
  int v8[4]; // [rsp+40h] [rbp+7h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp+17h] BYREF
  _QWORD Src[4]; // [rsp+60h] [rbp+27h] BYREF

  Microsoft::Diagnostics::Utils::Os::GetMutableOneSettingsPowerKeyPath(Src);
  v3 = 0;
  if ( *((_BYTE *)a1 + 4) )
  {
    *(_OWORD *)v7 = *(_OWORD *)&off_180390020;
    *(_OWORD *)v8 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v9);
    v4 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v8, (int)v7, *(_DWORD *)a1, 0);
  }
  else
  {
    v5 = Src;
    if ( Src[3] > 7uLL )
      v5 = (_QWORD *)Src[0];
    *(_OWORD *)v8 = *(_OWORD *)&off_180390020;
    *(_QWORD *)v7 = v5;
    *(_QWORD *)&v7[2] = Src[2];
    v4 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v2, v7, v8);
  }
  if ( v4 >= 0 )
    v3 = 1;
  std::wstring::_Tidy_deallocate(Src);
  return v3;
}
