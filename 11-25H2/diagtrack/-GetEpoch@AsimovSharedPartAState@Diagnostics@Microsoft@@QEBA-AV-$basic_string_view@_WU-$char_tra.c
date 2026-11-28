/*
 * XREFs of ?GetEpoch@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@@Z @ 0x180111390
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800F51F4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetEpoch(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  _QWORD *v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // r8
  _QWORD *result; // rax

  v3 = 192LL;
  if ( a3 != 2 )
    v3 = 160LL;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v3 + a1) )
    v6 = *v5;
  v4[1] = v5[2];
  result = v4;
  *v4 = v6;
  return result;
}
