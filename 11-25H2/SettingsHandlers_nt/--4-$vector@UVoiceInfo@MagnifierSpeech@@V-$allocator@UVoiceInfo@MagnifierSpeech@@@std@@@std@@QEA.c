/*
 * XREFs of ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D0438
 * Callers:
 *     ?ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D1E44 (-ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV-$vector@UVoiceInf.c)
 *     ?Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D3524 (-Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@U.c)
 * Callees:
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ @ 0x1800DD144 (-_Tidy@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@.c)
 */

_QWORD *__fastcall std::vector<MagnifierSpeech::VoiceInfo>::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
