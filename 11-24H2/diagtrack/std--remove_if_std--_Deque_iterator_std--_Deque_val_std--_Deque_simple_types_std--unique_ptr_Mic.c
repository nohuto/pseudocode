/*
 * XREFs of std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_6_::_lambda_1___ @ 0x1802FFF0C
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180308330 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?4VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18018E310 (--$-4VSqliteEventStore@Diagnostics@Microsoft@@U-$default_delete@VSqliteEventStore@Diagnostics@Mi.c)
 */

_QWORD *__fastcall std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_6_::_lambda_1___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rbp
  unsigned __int64 v5; // rbx
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 *v11; // rdx
  _QWORD *v12; // rax
  _QWORD *result; // rax

  v3 = *(_QWORD **)a2;
  v5 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)a2 )
    v3 = (_QWORD *)*v3;
  v7 = *(_QWORD *)(a3 + 16);
  while ( v5 != v7
       && *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v3[1] + 8 * ((v3[2] - 1LL) & (v5 >> 1))) + 8 * (v5 & 1)) + 8LL) != 1 )
    ++v5;
  v8 = v5;
  if ( v5 != v7 )
  {
    while ( ++v5 != v7 )
    {
      v9 = v3[1];
      v10 = v3[2] - 1LL;
      v11 = (__int64 *)(*(_QWORD *)(v9 + 8 * (v10 & (v5 >> 1))) + 8 * (v5 & 1));
      if ( *(_WORD *)(*v11 + 8) != 1 )
      {
        std::unique_ptr<Microsoft::Diagnostics::IEventStore>::operator=<Microsoft::Diagnostics::SqliteEventStore,std::default_delete<Microsoft::Diagnostics::SqliteEventStore>,0>(
          (_QWORD *)(*(_QWORD *)(v9 + 8 * (v10 & (v8 >> 1))) + 8 * (v8 & 1)),
          v11);
        ++v8;
      }
    }
  }
  v12 = *(_QWORD **)a2;
  a1[1] = 0LL;
  *a1 = v12;
  result = a1;
  a1[2] = v8;
  *(_QWORD *)(a2 + 16) = v8;
  return result;
}
