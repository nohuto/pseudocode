/*
 * XREFs of ?erase@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18032A690
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180173500 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180030EFC (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ??$move@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18031E560 (--$move@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWork.c)
 *     ??$move_backward@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18031E640 (--$move_backward@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr.c)
 *     ?pop_back@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18032A988 (-pop_back@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$de.c)
 */

__int64 **__fastcall std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::erase(
        __int64 **a1,
        __int64 **a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 *v7; // rax
  __int64 v8; // r9
  __int64 *v9; // rcx
  __int64 v10; // r11
  unsigned __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r10
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 **result; // rax
  __m128i v17; // [rsp+20h] [rbp-40h] BYREF
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __m128i v19; // [rsp+40h] [rbp-20h] BYREF
  __m128i v20; // [rsp+50h] [rbp-10h] BYREF

  v5 = *(_QWORD *)(a3 + 16);
  if ( a1 )
    v7 = *a1;
  else
    v7 = 0LL;
  v8 = *(_QWORD *)(a4 + 16);
  if ( a1 )
    v9 = *a1;
  else
    v9 = 0LL;
  v10 = (__int64)a1[3];
  v11 = v5 - v10;
  v12 = v8 - v5;
  if ( v8 == v5 )
  {
    a2[2] = (__int64 *)v5;
  }
  else
  {
    if ( v7 )
      v13 = *v7;
    else
      v13 = 0LL;
    if ( v9 )
      v14 = *v9;
    else
      v14 = 0LL;
    v15 = (__int64)a1[4] + v10;
    v17.m128i_i64[0] = v14;
    v17.m128i_i64[1] = v8;
    if ( v11 >= v15 - v8 )
    {
      v19.m128i_i64[1] = v5;
      *((_QWORD *)&v18 + 1) = v15;
      v19.m128i_i64[0] = v13;
      *(_QWORD *)&v18 = a1;
      std::move<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>>(
        &v20,
        (__int128 *)v17.m128i_i8,
        &v18,
        &v19);
      do
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_back(a1);
        --v12;
      }
      while ( v12 );
    }
    else
    {
      *((_QWORD *)&v18 + 1) = v5;
      *(_QWORD *)&v18 = v13;
      v19.m128i_i64[0] = (__int64)a1;
      v19.m128i_i64[1] = v10;
      std::move_backward<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>>(
        &v20,
        (__int128 *)v19.m128i_i8,
        (__int64 *)&v18,
        &v17);
      do
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_front(a1);
        --v12;
      }
      while ( v12 );
    }
    v7 = *a1;
    a2[2] = (__int64 *)((char *)a1[3] + v11);
  }
  *a2 = v7;
  result = a2;
  a2[1] = 0LL;
  return result;
}
