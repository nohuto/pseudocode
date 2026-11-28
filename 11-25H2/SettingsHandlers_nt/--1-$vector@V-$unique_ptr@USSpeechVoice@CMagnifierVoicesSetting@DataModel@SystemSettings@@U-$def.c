/*
 * XREFs of ??1?$vector@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800CFB70
 * Callers:
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::CMagnifierVoicesSetting_::_1_::dtor$2 @ 0x1802D3FE1 (_SystemSettings--DataModel--CMagnifierVoicesSetting--CMagnifierVoicesSetting_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList_::_1_::dtor$1 @ 0x1802D4268 (_SystemSettings--DataModel--CMagnifierVoicesSetting--ApplySharedVoiceList_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@0@@Z @ 0x1800CD7CC (--$_Destroy_range@V-$allocator@V-$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@Sys.c)
 */

void __fastcall std::vector<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>::~vector<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>>(
      (__int64)v2,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
