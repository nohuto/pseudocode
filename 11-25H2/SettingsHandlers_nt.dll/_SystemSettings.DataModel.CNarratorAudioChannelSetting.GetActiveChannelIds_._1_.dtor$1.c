/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    std::vector<std::wstring>::_Tidy(*(_QWORD *)(a2 + 88));
  }
}
