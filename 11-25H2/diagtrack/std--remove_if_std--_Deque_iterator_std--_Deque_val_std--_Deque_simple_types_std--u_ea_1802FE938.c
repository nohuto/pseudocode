/*
 * XREFs of std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_17_::_lambda_3___ @ 0x1802FE938
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180306C50 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?4VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18018E1B0 (--$-4VSqliteEventStore@Diagnostics@Microsoft@@U-$default_delete@VSqliteEventStore@Diagnostics@Mi.c)
 */

__int64 **__fastcall std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_17_::_lambda_3___(
        __int64 **a1,
        __int64 **a2,
        __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // rbp
  __int64 v7; // r15
  unsigned __int64 v8; // rdi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 *v11; // rdx
  __int64 *v12; // rax
  __int64 **result; // rax

  v4 = (unsigned __int64)a2[2];
  if ( *a2 )
    v6 = **a2;
  else
    v6 = 0LL;
  v7 = *(_QWORD *)(a3 + 16);
  while ( v4 != v7
       && *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 8 * ((*(_QWORD *)(v6 + 16) - 1LL) & (v4 >> 1)))
                               + 8 * (v4 & 1))
                   + 8LL) != 2 )
    ++v4;
  v8 = v4;
  if ( v4 != v7 )
  {
    while ( ++v4 != v7 )
    {
      v9 = *(_QWORD *)(v6 + 8);
      v10 = *(_QWORD *)(v6 + 16) - 1LL;
      v11 = (__int64 *)(*(_QWORD *)(v9 + 8 * (v10 & (v4 >> 1))) + 8 * (v4 & 1));
      if ( *(_WORD *)(*v11 + 8) != 2 )
      {
        std::unique_ptr<Microsoft::Diagnostics::IEventStore>::operator=<Microsoft::Diagnostics::SqliteEventStore,std::default_delete<Microsoft::Diagnostics::SqliteEventStore>,0>(
          (_QWORD *)(*(_QWORD *)(v9 + 8 * (v10 & (v8 >> 1))) + 8 * (v8 & 1)),
          v11);
        ++v8;
      }
    }
  }
  v12 = *a2;
  a1[1] = 0LL;
  *a1 = v12;
  result = a1;
  a1[2] = (__int64 *)v8;
  a2[2] = (__int64 *)v8;
  return result;
}
