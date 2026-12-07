/*
 * XREFs of ?SetApplicationId@CProcessAttribution@@QEAAXPEBG@Z
 * Callers:
 *     ?SetApplicationId@CChannelContext@@QEAAJPEBG@Z
 * Callees:
 *     ??$lower_bound@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAURecord@CProcessAttributionManager@@@std@@@std@@@std@@_KP6A_NPEBUProcessAttributionRecord@CProcessAttributionManager@@_J@Z@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAURecord@CProcessAttributionManager@@@std@@@std@@@0@V10@V10@AEB_KP6A_NPEBUProcessAttributionRecord@CProcessAttributionManager@@_J@Z@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 */

void __fastcall CProcessAttribution::SetApplicationId(CProcessAttribution *this, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r8
  const struct CProcessAttributionManager::ProcessAttributionRecord **v4; // [rsp+40h] [rbp+8h] BYREF

  std::lower_bound<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CProcessAttributionManager::Record *>>>,unsigned __int64,bool (*)(CProcessAttributionManager::ProcessAttributionRecord const *,__int64)>(
    &v4,
    *(const struct CProcessAttributionManager::ProcessAttributionRecord ***)qword_18044D4F0,
    *((_QWORD *)qword_18044D4F0 + 1),
    (__int64 *)this + 2);
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  std::wstring::assign((char *)*v4 + 128, a2, v3);
}
