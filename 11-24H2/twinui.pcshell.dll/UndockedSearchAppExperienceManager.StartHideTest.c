/*
 * XREFs of ?StartHideTest@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 * Callers:
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Release@?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@AEAAKXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::StartHideTest(UndockedSearchAppExperienceManager *this, char a2)
{
  int v4; // esi
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  unsigned __int16 *v7; // rax
  char **v8; // rsi
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 **v10; // rax
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdx
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-58h] BYREF
  volatile signed __int32 *v15; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-48h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  void *v18[4]; // [rsp+50h] [rbp-30h] BYREF

  pv = 0LL;
  v4 = *((_DWORD *)this + 184);
  v5 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)&pv);
  v14 = v5;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 84);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v5 + 2));
  *((_DWORD *)v5 + 71) = v4;
  tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v14);
  v6 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)&pv);
  v15 = v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 84);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
  *((_BYTE *)v6 + 272) = a2;
  tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v15);
  v7 = (unsigned __int16 *)winrt::hstring::c_str((UndockedSearchAppExperienceManager *)((char *)this + 848));
  v8 = std::wstring::wstring((char **)v18, v7);
  v9 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)&pv);
  v16 = v9;
  if ( v9 )
  {
    _InterlockedIncrement(v9 + 84);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
  std::wstring::operator=((__int64)(v9 + 76), (__int64)v8);
  tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v16);
  std::wstring::_Tidy_deallocate(v18);
  v10 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)&pv);
  wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>,wil::err_returncode_policy>::operator=(
    (volatile signed __int32 **)this + 109,
    v10);
  if ( *((_QWORD *)this + 109) && tip2::details::shared_data<1,0,0>::has_ever_started(*((_QWORD *)this + 109) + 8LL) )
  {
    *((_QWORD *)this + 109) = 0LL;
    tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release(v12);
  }
  v11 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::ensure_data((volatile signed __int32 **)this + 109);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v11 + 2), &v17);
  if ( pv )
  {
    tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>::Release((volatile signed __int32 *)pv);
  }
}
