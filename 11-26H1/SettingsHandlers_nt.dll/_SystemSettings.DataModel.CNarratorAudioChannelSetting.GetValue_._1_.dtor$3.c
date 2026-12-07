/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::pair<std::wstring,_SP_DEVINFO_DATA>::~pair<std::wstring,_SP_DEVINFO_DATA>(a2 + 128);
  }
}
