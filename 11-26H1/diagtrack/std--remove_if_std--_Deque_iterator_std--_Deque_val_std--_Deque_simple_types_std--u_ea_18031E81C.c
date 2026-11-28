/*
 * XREFs of std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_17_::_lambda_3___ @ 0x18031E81C
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180173500 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?4U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180178050 (--$-4U-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@$0A@@-$u.c)
 *     ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEBAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@XZ @ 0x18017C194 (--D-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWorkItem@E.c)
 */

_QWORD *__fastcall std::remove_if_std::_Deque_iterator_std::_Deque_val_std::_Deque_simple_types_std::unique_ptr_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem_std::default_delete_Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem___________Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_17_::_lambda_3___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v5; // r9
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  __int64 *v11; // r9
  _QWORD *result; // rax
  __int128 v13; // [rsp+20h] [rbp-20h] BYREF
  __int128 v14; // [rsp+30h] [rbp-10h] BYREF

  v3 = *(_QWORD **)a2;
  v5 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)a2 )
    v3 = (_QWORD *)*v3;
  v7 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)&v13 = v3;
  while ( 1 )
  {
    *((_QWORD *)&v13 + 1) = v5;
    if ( v5 == v7
      || *(_WORD *)(*(_QWORD *)std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>::operator*(&v13)
                  + 8LL) == 2 )
    {
      break;
    }
    ++v5;
  }
  v8 = *((_QWORD *)&v13 + 1);
  v14 = v13;
  if ( v5 != v7 )
  {
    v9 = *((_QWORD *)&v14 + 1);
    while ( 1 )
    {
      *((_QWORD *)&v14 + 1) = ++v9;
      if ( v9 == v7 )
        break;
      if ( *(_WORD *)(*(_QWORD *)std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>::operator*(&v14)
                    + 8LL) != 2 )
      {
        v10 = (_QWORD *)std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>::operator*(&v13);
        std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator=<std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>,0>(
          v10,
          v11);
        *((_QWORD *)&v13 + 1) = ++v8;
      }
    }
  }
  *a1 = *(_QWORD *)a2;
  result = a1;
  a1[2] = v8;
  *(_QWORD *)(a2 + 16) = v8;
  a1[1] = 0LL;
  return result;
}
