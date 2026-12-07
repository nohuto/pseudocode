/*
 * XREFs of PersistEnterprisePinDataToRegistry
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?Stringify@?$consume_Windows_Data_Json_IJsonValue@UIJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PersistEnterprisePinDataToRegistry(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        volatile signed __int32 **a2,
        __int64 a3)
{
  winrt::hstring *v5; // rax
  BYTE *v6; // rax
  int v7; // eax
  int v8; // eax
  LSTATUS v9; // eax
  unsigned __int64 v10; // r9
  char v11; // bl
  char v12; // al
  LSTATUS v13; // eax
  unsigned __int64 v14; // r9
  const char *v15; // rdx
  const char *v16; // rax
  __int64 v17; // r9
  const struct std::nothrow_t *v18; // rdx
  __int64 result; // rax
  volatile signed __int32 *v20; // rbx
  wil *v21; // rcx
  const char *v22; // rdx
  const char *v23; // rax
  int v24; // r9d
  const struct std::nothrow_t *v25; // rdx
  int v26; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v29; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(
                         a1,
                         (__int64)a2,
                         a3) )
    {
      v5 = (winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonArray>::Stringify(
                               a1,
                               &v29);
      v6 = (BYTE *)winrt::hstring::c_str(v5);
      v7 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"EnterprisePinData",
             v6);
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          329LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v7,
          v26);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
      v8 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"EnterprisePinDataVersion",
             1);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          331LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v8,
          v26);
      }
    }
    else
    {
      v9 = SHDeleteValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"EnterprisePinData");
      v10 = (unsigned int)v9;
      if ( v9 > 0 )
      {
        v10 = (unsigned __int16)v9 | 0x80070000;
      }
      if ( (int)(v10 + 0x80000000) < 0 || (_DWORD)v10 == -2147024894 )
      {
        v12 = 0;
        v11 = 1;
      }
      else
      {
        v11 = 1;
        v12 = 1;
      }
      if ( v12 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          338LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)v10,
          v26);
      }
      v13 = SHDeleteValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
              L"EnterprisePinDataVersion");
      v14 = (unsigned int)v13;
      if ( v13 > 0 )
      {
        v14 = (unsigned __int16)v13 | 0x80070000;
      }
      if ( (((_DWORD)v14 + 0x80000000) & 0x80000000) != 0 || (_DWORD)v14 == -2147024894 )
      {
        v11 = 0;
      }
      if ( v11 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          342LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)v14,
          v26);
      }
    }
    tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
      a2,
      &v29);
    v16 = tip2::details::reason_string(
            (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::enterprise_pin_data_persisted",
            v15);
    tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v17 + 8, 5, (__int64)v16);
    result = tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
               &v29,
               v18);
  }
  catch ( ... )
  {
    v20 = *tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
             a2,
             &v29);
    wil::ResultFromCaughtException(v21);
    v23 = tip2::details::reason_string(
            (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::persist_enterprise_pin_data_failed",
            v22);
    tip2::details::shared_data<0,0,1>::set_flag_value<long>((__int64)(v20 + 2), 10, (__int64)v23, v24);
    return tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
             &v29,
             v25);
  }
  return result;
}
