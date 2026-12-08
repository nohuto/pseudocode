/*
 * XREFs of ?SortNewestToOldest@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 *     ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 * Callees:
 *     std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___
 */

std::_Ref_count_base **__fastcall JsonGameMruManager::SortNewestToOldest(__int64 a1, char a2)
{
  __int64 *v3; // rcx
  std::_Ref_count_base **v4; // rdx
  const char *v5; // r9
  std::_Ref_count_base **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(__int64 **)(a1 + 56);
  v4 = *(std::_Ref_count_base ***)(a1 + 64);
  try
  {
    result = std::_Sort_unchecked_std::shared_ptr_GameMruItem_____lambda_0b8527cc3003404473743c68e9f64d72___(
               v3,
               v4,
               ((char *)v4 - (char *)v3) >> 4,
               a2);
  }
  catch ( ... )
  {
    return (std::_Ref_count_base **)wil::details::in1diag3::Log_CaughtException(
                                      retaddr,
                                      (void *)0xDB,
                                      (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
                                      v5);
  }
  return result;
}
