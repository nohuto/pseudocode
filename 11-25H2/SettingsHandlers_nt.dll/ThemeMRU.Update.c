/*
 * XREFs of ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z
 * Callees:
 *     ??$_Emplace_front_internal@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$find@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@V10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ?erase@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ
 */

void __fastcall ThemeMRU::Update(ThemeMRU *this, __int64 a2)
{
  __int64 *v4; // r9
  char *v5; // r8
  const char *v6; // r9
  _QWORD v7[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v8[3]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v9[2]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = (__int64 *)*((_QWORD *)this + 3);
  v5 = (char *)v4 + *((_QWORD *)this + 4);
  v7[1] = 0LL;
  v7[2] = v5;
  v7[0] = *(_QWORD *)this;
  v8[1] = 0LL;
  v8[2] = v4;
  v8[0] = (__int64 *)v7[0];
  std::find<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::wstring>(
    v9,
    v8,
    (__int64)v7,
    a2);
  if ( v10 != *((_QWORD *)this + 4) + *((_QWORD *)this + 3) )
  {
    std::deque<std::wstring>::erase(
      (__int64 *)this,
      v9,
      (__int64)v7,
      (__int64)v8,
      (__int64)v9[0],
      0LL,
      v10,
      (__int64)v9[0],
      0LL,
      v10 + 1);
  }
  try
  {
    std::deque<std::wstring>::_Emplace_front_internal<std::wstring const &>(this, a2);
    if ( *((_QWORD *)this + 4) > 6uLL )
    {
      std::deque<std::wstring>::pop_back(this);
    }
    ThemeMRU::SaveToRegistry(this);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v6);
  }
}
