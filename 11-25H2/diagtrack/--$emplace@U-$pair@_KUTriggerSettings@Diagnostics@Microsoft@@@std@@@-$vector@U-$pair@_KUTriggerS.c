/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1801888C4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ReceiveSetting_::_2_::_lambda_1_::operator() @ 0x1800F3A14 (_Microsoft--Diagnostics--ScenarioManager--ReceiveSetting_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_49_::_lambda_1_::operator() @ 0x1802D3D68 (_Microsoft--Diagnostics--AgentETWConsumer--LoadSettingsFromHost_--_49_--_lambda_1_--operator().c)
 * Callees:
 *     ??$construct@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU31@@Z @ 0x180050B58 (--$construct@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@-$_Default_allocator_t.c)
 *     ??$_Emplace_reallocate@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@QEAU21@$$QEAU21@@Z @ 0x180128210 (--$_Emplace_reallocate@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair.c)
 *     ??$?0U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$_Alloc_temporary2@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18026AE40 (--$-0U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$_Alloc_temporary2@V-$allocator@U.c)
 *     ??$_Emplace_back_with_unused_capacity@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU21@@Z @ 0x18026B4C4 (--$_Emplace_back_with_unused_capacity@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 a1,
        __int64 *a2,
        _BYTE *a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // r10
  __int64 v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  _QWORD *v10; // rdx
  _OWORD *v11; // rcx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  char v15[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+28h] [rbp-30h]
  __int128 v17; // [rsp+30h] [rbp-28h]
  __int128 v18; // [rsp+40h] [rbp-18h]

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
  {
    *a2 = std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Emplace_reallocate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
            (const void **)a1,
            a3,
            a4);
  }
  else
  {
    if ( a3 == (_BYTE *)v4 )
    {
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Emplace_back_with_unused_capacity<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        a1,
        a4);
    }
    else
    {
      std::_Alloc_temporary2<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::_Alloc_temporary2<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
        v15,
        a1,
        a4);
      std::_Default_allocator_traits<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::construct<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        v7,
        v4,
        v4 - 40);
      *(_QWORD *)(v9 + 8) += 40LL;
      if ( v8 != (_QWORD *)v6 )
      {
        v10 = v8 + 1;
        do
        {
          v11 = v10;
          v8 -= 5;
          v10 -= 5;
          v10[4] = *v8;
          *v11 = *(_OWORD *)v10;
          v11[1] = *((_OWORD *)v10 + 1);
        }
        while ( v8 != (_QWORD *)v6 );
      }
      v12 = v17;
      v13 = v18;
      *(_QWORD *)v6 = v16;
      *(_OWORD *)(v6 + 8) = v12;
      *(_OWORD *)(v6 + 24) = v13;
    }
    *a2 = v6;
  }
  return a2;
}
