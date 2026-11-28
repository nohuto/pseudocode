/*
 * XREFs of ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x1800172A0
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180016840 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7E0C (-GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_stri.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::OsEvents::PropagateSleepReliabilityDiagSettings(
        const struct Microsoft::Diagnostics::OsEvents::SleepReliabilityDiagSettings *a1)
{
  int v1; // ebx
  _QWORD *MutableSleepReliabilityDiagRegistryKeyPath; // rax
  _QWORD *v3; // rcx
  int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  int v9[4]; // [rsp+38h] [rbp-29h] BYREF
  int v10[4]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE Src[32]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v12[32]; // [rsp+78h] [rbp+17h] BYREF

  if ( *((_BYTE *)a1 + 1) )
  {
    v1 = *(unsigned __int8 *)a1;
    MutableSleepReliabilityDiagRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(Src);
    v3 = MutableSleepReliabilityDiagRegistryKeyPath;
    if ( MutableSleepReliabilityDiagRegistryKeyPath[3] > 7uLL )
      v3 = (_QWORD *)*MutableSleepReliabilityDiagRegistryKeyPath;
    *(_OWORD *)v10 = *(_OWORD *)&off_1803970E8;
    *(_QWORD *)v9 = v3;
    *(_QWORD *)&v9[2] = MutableSleepReliabilityDiagRegistryKeyPath[2];
    v4 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v9, (int)v10, v1, 0);
    std::wstring::_Tidy_deallocate(Src);
    return v4 >= 0;
  }
  else
  {
    v6 = Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(v12);
    *(_OWORD *)v10 = *(_OWORD *)&off_1803970E8;
    *(_OWORD *)v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v6, Src);
    v8 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, v9, (__m128i *)v10);
    std::wstring::_Tidy_deallocate(v12);
    return v8 >= 0;
  }
}
