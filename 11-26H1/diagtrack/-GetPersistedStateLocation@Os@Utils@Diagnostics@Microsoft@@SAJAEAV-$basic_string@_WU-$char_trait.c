/*
 * XREFs of ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180016BA4
 * Callers:
 *     ?GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180016AF4 (-GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7988 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E7E0C (-GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_stri.c)
 *     ?GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180239A18 (-GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18032BD7C (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F576C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(_QWORD *Src, _QWORD *a2, __int64 a3)
{
  NTSTATUS PersistedStateLocation; // ebx
  unsigned int v7; // r12d
  ULONG BufferLengthIn; // r15d
  WCHAR *v9; // rsi
  const WCHAR *v10; // rbx
  const WCHAR *v11; // rcx
  _QWORD *v12; // rcx
  int TargetPath; // [rsp+20h] [rbp-49h]
  ULONG BufferLengthOut; // [rsp+40h] [rbp-29h] BYREF
  PCWSTR SourceID[2]; // [rsp+48h] [rbp-21h] BYREF
  __int128 v17; // [rsp+58h] [rbp-11h]
  PCWSTR DefaultPath[2]; // [rsp+68h] [rbp-1h] BYREF
  __int128 v19; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  PersistedStateLocation = -2147483643;
  v7 = 0;
  BufferLengthOut = 2 * *(_DWORD *)(a3 + 8) + 2;
  do
  {
    if ( PersistedStateLocation != -2147483643 )
      break;
    std::wstring::resize(Src);
    BufferLengthIn = BufferLengthOut;
    v9 = (WCHAR *)Src;
    if ( Src[3] > 7uLL )
      v9 = (WCHAR *)*Src;
    *(_OWORD *)DefaultPath = 0LL;
    v19 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(DefaultPath, *(_QWORD *)a3, *(_QWORD *)(a3 + 8));
    v10 = (const WCHAR *)DefaultPath;
    if ( *((_QWORD *)&v19 + 1) > 7uLL )
      v10 = DefaultPath[0];
    *(_OWORD *)SourceID = 0LL;
    v17 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(SourceID, *a2, a2[1]);
    v11 = (const WCHAR *)SourceID;
    if ( *((_QWORD *)&v17 + 1) > 7uLL )
      v11 = SourceID[0];
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               v11,
                               0LL,
                               v10,
                               LocationTypeRegistry,
                               v9,
                               BufferLengthIn,
                               &BufferLengthOut);
    std::wstring::_Tidy_deallocate(SourceID);
    std::wstring::_Tidy_deallocate(DefaultPath);
    ++v7;
  }
  while ( v7 < 3 );
  v12 = Src;
  if ( Src[3] > 7uLL )
    v12 = (_QWORD *)*Src;
  std::_Traits_find_ch<std::char_traits<wchar_t>>(v12, Src[2], 0LL, 0LL);
  std::wstring::resize(Src);
  if ( PersistedStateLocation >= 0 )
    return 0;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xBA0,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)(unsigned int)PersistedStateLocation,
             TargetPath);
}
