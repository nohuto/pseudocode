/*
 * XREFs of ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 * Callers:
 *     ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UGameMruItem@@@std@@@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UGameMruItem@@@1@QEAV21@AEBV21@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?erase@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@@2@@Z
 *     ?SerializeToJsonFile@JsonGameMruManager@@AEBAXUwrite_lock_required@wil@@@Z
 *     ?SortNewestToOldest@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?TrimItemsToMaxSize@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall JsonGameMruManager::AddMruItem(__int64 a1, __int64 **a2)
{
  __int64 **v2; // rbx
  RTL_SRWLOCK *v4; // r14
  __int64 v5; // r10
  _QWORD *v6; // rcx
  __int64 *v7; // r11
  _WORD *v8; // r8
  _QWORD *v9; // rcx
  _WORD *v10; // r8
  _QWORD *v11; // rcx
  char v12; // dl
  __int64 v13; // r8
  __int64 v14; // r9
  char v15; // dl
  const char *v16; // r9
  std::_Ref_count_base *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v21; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v4 = (RTL_SRWLOCK *)(a1 + 48);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  v5 = *(_QWORD *)(a1 + 56);
  while ( 1 )
  {
    v6 = *(_QWORD **)(a1 + 64);
    if ( (_QWORD *)v5 == v6 )
    {
      break;
    }
    v7 = *v2;
    if ( (*v2)[7] )
    {
      v8 = v7 + 5;
      v9 = (_QWORD *)(*(_QWORD *)v5 + 40LL);
      if ( (unsigned __int64)v7[8] > 7 )
      {
        v8 = *(_WORD **)v8;
      }
      if ( *(_QWORD *)(*(_QWORD *)v5 + 64LL) > 7uLL )
      {
        v9 = (_QWORD *)*v9;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(
             (__int64)v9,
             *(_QWORD *)(*(_QWORD *)v5 + 56LL),
             v8,
             v7[7]) )
      {
        goto LABEL_15;
      }
    }
    if ( !v7[11] )
    {
      goto LABEL_16;
    }
    v10 = v7 + 9;
    v11 = (_QWORD *)(*(_QWORD *)v5 + 72LL);
    if ( (unsigned __int64)v7[12] > 7 )
    {
      v10 = *(_WORD **)v10;
    }
    if ( *(_QWORD *)(*(_QWORD *)v5 + 96LL) > 7uLL )
    {
      v11 = (_QWORD *)*v11;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(
           (__int64)v11,
           *(_QWORD *)(*(_QWORD *)v5 + 88LL),
           v10,
           v7[11]) )
    {
LABEL_15:
      v5 = *std::vector<std::shared_ptr<GameMruItem>>::erase(a1 + 56, &v21, v5);
    }
    else
    {
LABEL_16:
      v5 += 16LL;
    }
  }
  try
  {
    if ( v6 == *(_QWORD **)(a1 + 72) )
    {
      std::vector<std::shared_ptr<GameMruItem>>::_Emplace_reallocate<std::shared_ptr<GameMruItem> const &>(
        (char **)(a1 + 56),
        *(char **)(a1 + 64),
        v2);
    }
    else
    {
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v6, v2);
      *(_QWORD *)(a1 + 64) += 16LL;
    }
    JsonGameMruManager::SortNewestToOldest(a1, v12, v13, v14);
    JsonGameMruManager::TrimItemsToMaxSize((unsigned __int8 *)a1);
    JsonGameMruManager::SerializeToJsonFile(a1, v15);
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x92,
      (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
      v16);
    v2 = a2;
  }
  v17 = (std::_Ref_count_base *)v2[1];
  if ( v17 )
  {
    std::_Ref_count_base::_Decref(v17);
  }
}
