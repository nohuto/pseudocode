/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VEffectivePowerModeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802A73D8
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802A7FD4 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::EffectivePowerModeMetadata>::_Ref_count_obj2<Microsoft::Diagnostics::EffectivePowerModeMetadata>(
        __int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeSinceOSInstallMetadata>::`vftable';
  *(_BYTE *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::EffectivePowerModeMetadata::`vftable';
  *(_DWORD *)(a1 + 32) = 2;
  *(_QWORD *)(a1 + 40) = 0LL;
  v2 = PowerRegisterForEffectivePowerModeNotifications(
         2LL,
         &Microsoft::Diagnostics::EffectivePowerModeMetadata::StaticPowerModeCallback);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\effectivepowermodemetadata.cpp",
      (const char *)(unsigned int)v2);
  return a1;
}
