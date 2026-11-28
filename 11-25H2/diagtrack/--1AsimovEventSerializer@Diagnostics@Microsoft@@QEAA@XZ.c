/*
 * XREFs of ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D3F94
 * Callers:
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC4CC (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x180212138 (--1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::~AsimovEventSerializer(
        Microsoft::Diagnostics::AsimovEventSerializer *this)
{
  __int64 v2; // r9
  int v3; // eax
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *(_QWORD *)this;
  v4 = *(_OWORD *)&off_180398E10;
  v5 = *(_OWORD *)&off_180398E20;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, &v5, &v4, v2, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
      (const char *)(unsigned int)v3);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 7280));
  Microsoft::Diagnostics::EventBlockCache::~EventBlockCache((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 6672));
  Microsoft::Diagnostics::AsimovSharedPartAState::~AsimovSharedPartAState((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)this + 8));
}
