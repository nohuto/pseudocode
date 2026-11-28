/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18010279C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator() @ 0x1801023AC (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_49_::_lambda_1_::operator() @ 0x1802F556C (_Microsoft--Diagnostics--AgentETWConsumer--LoadSettingsFromHost_--_49_--_lambda_1_--operator().c)
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@QEAU21@$$QEAU21@@Z @ 0x180102894 (--$_Emplace_reallocate@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v6; // r8
  _QWORD *v8; // rdx
  __int128 v9; // xmm2
  __int128 v10; // xmm1
  __int64 v11; // xmm0_8
  _OWORD *v12; // r9
  _OWORD *v13; // r10
  __m256i v14; // [rsp+30h] [rbp-28h]

  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 == *(_QWORD *)(a1 + 16) )
  {
    a3 = std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Emplace_reallocate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
           a1,
           a3,
           a4);
  }
  else if ( a3 == v6 )
  {
    *(_OWORD *)v6 = *a4;
    *(_OWORD *)(v6 + 16) = a4[1];
    *(_QWORD *)(v6 + 32) = *((_QWORD *)a4 + 4);
    *(_QWORD *)(a1 + 8) += 40LL;
  }
  else
  {
    v8 = (_QWORD *)(v6 - 40);
    v9 = *a4;
    *(_OWORD *)&v14.m256i_u64[1] = a4[1];
    v14.m256i_i64[3] = *((_QWORD *)a4 + 4);
    v10 = *(_OWORD *)(v6 - 40 + 16);
    *(_OWORD *)v6 = *(_OWORD *)(v6 - 40);
    v11 = *(_QWORD *)(v6 - 40 + 32);
    *(_OWORD *)(v6 + 16) = v10;
    *(_QWORD *)(v6 + 32) = v11;
    *(_QWORD *)(a1 + 8) += 40LL;
    v14.m256i_i64[0] = *((_QWORD *)&v9 + 1);
    if ( v6 - 40 != a3 )
    {
      v12 = (_OWORD *)(v6 + 8);
      v13 = v8 + 1;
      do
      {
        v8 -= 5;
        v13 = (_OWORD *)((char *)v13 - 40);
        v12 = (_OWORD *)((char *)v12 - 40);
        v6 -= 40LL;
        *(_QWORD *)v6 = *v8;
        *v12 = *v13;
        v12[1] = v13[1];
      }
      while ( v8 != (_QWORD *)a3 );
    }
    *(__m256i *)(a3 + 8) = v14;
    *(_QWORD *)a3 = v9;
  }
  *a2 = a3;
  return a2;
}
