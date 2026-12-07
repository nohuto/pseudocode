/*
 * XREFs of ?Recalculate@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXPEBGW4AppActivationIntent@2345@@Z
 * Callers:
 *     ?RefreshAppActivity@AppUsageTracker@@AEAAXPEBGW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ?SetDisplayActive@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAX_N@Z
 *     _lambda_6c8c07a510b4378f9f2f15be3853cd2c_::operator()
 * Callees:
 *     ??$_Emplace_back_internal@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@?$deque@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@V?$allocator@UNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@std@@@std@@AEAAX$$QEAUNotification@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ??$count@X@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ
 *     ??1?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??4?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall Windows::Internal::FamilySafety::AppLimits::AppActivityState::Recalculate(__int64 a1, char *a2, int a3)
{
  char *v5; // r14
  char *i; // rbx
  char *v7; // r14
  char *j; // rbx
  char *v9; // r12
  char *v10; // rbx
  int v11; // edi
  int v12; // r15d
  __int64 v14; // [rsp+30h] [rbp-A9h] BYREF
  char *v15; // [rsp+38h] [rbp-A1h]
  __int64 v16[8]; // [rsp+70h] [rbp-69h] BYREF
  char v17[16]; // [rsp+B0h] [rbp-29h] BYREF
  char v18[16]; // [rsp+C0h] [rbp-19h] BYREF
  void *v19[4]; // [rsp+D0h] [rbp-9h] BYREF
  int v20; // [rsp+F0h] [rbp+17h]
  int v21; // [rsp+F4h] [rbp+1Bh]

  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)&v14);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>((__int64)v16);
  v5 = *(char **)(a1 + 32);
  for ( i = *(char **)v5; i != v5; i = *(char **)i )
  {
    if ( *(_BYTE *)(a1 + 17)
      && std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::count<void>(
           (_QWORD *)(a1 + 88),
           (_QWORD *)i + 2) )
    {
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(
        v16,
        (__int64)v17,
        i + 16);
    }
    else if ( !std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::count<void>(
                 (_QWORD *)(a1 + 152),
                 (_QWORD *)i + 2) )
    {
      continue;
    }
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(
      &v14,
      (__int64)v18,
      i + 16);
  }
  v7 = *(char **)(a1 + 224);
  for ( j = *(char **)v7; j != v7; j = *(char **)j )
  {
    if ( !std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::count<void>(
            &v14,
            (_QWORD *)j + 2) )
    {
      std::wstring::wstring((__int64)v19, (__int64)(j + 16));
      v20 = 0;
      if ( a2 && std::wstring::_Equal(j + 16, a2) )
      {
        v21 = a3;
      }
      else
      {
        v21 = 0;
      }
      std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Emplace_back_internal<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>(
        (_QWORD *)(a1 + 344),
        (__int64)v19);
      std::wstring::_Tidy_deallocate(v19);
    }
  }
  v9 = v15;
  v10 = *(char **)v15;
  v11 = a3;
  while ( 2 )
  {
    if ( v10 != v9 )
    {
      if ( a2 && std::wstring::_Equal(v10 + 16, a2) )
      {
        v12 = v11;
      }
      else
      {
        v12 = 0;
      }
      if ( !std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::count<void>(
              (_QWORD *)(a1 + 216),
              (_QWORD *)v10 + 2) )
      {
        std::wstring::wstring((__int64)v19, (__int64)(v10 + 16));
        v20 = 1;
        v21 = v12;
        std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Emplace_back_internal<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>(
          (_QWORD *)(a1 + 344),
          (__int64)v19);
        goto LABEL_32;
      }
      if ( v12 == 2 )
      {
        std::wstring::wstring((__int64)v19, (__int64)(v10 + 16));
        v20 = 1;
        v21 = 2;
        std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Emplace_back_internal<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>(
          (_QWORD *)(a1 + 344),
          (__int64)v19);
        goto LABEL_32;
      }
      if ( *(_QWORD *)(a1 + 448)
        && std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::count<void>(
             v16,
             (_QWORD *)v10 + 2)
        && !std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::count<void>(
              (_QWORD *)(a1 + 280),
              (_QWORD *)v10 + 2) )
      {
        std::wstring::wstring((__int64)v19, (__int64)(v10 + 16));
        v20 = 2;
        v21 = v12;
        std::deque<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>::_Emplace_back_internal<Windows::Internal::FamilySafety::AppLimits::AppActivityState::Notification>(
          (_QWORD *)(a1 + 344),
          (__int64)v19);
LABEL_32:
        std::wstring::_Tidy_deallocate(v19);
        v11 = a3;
      }
      v10 = *(char **)v10;
      continue;
    }
    break;
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::operator=(
    (_QWORD *)(a1 + 216),
    &v14);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::operator=(
    (_QWORD *)(a1 + 280),
    v16);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(v16);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::~_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(&v14);
}
