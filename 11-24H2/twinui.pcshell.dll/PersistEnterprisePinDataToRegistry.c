/*
 * XREFs of PersistEnterprisePinDataToRegistry
 * Callers:
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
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
        volatile signed __int32 **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  winrt::hstring *v6; // rax
  BYTE *v7; // rax
  int v8; // eax
  int v9; // eax
  LSTATUS v10; // eax
  unsigned __int64 v11; // r9
  char v12; // bl
  char v13; // al
  LSTATUS v14; // eax
  unsigned __int64 v15; // r9
  const char *v16; // rdx
  const char *v17; // rax
  __int64 v18; // r9
  const struct std::nothrow_t *v19; // rdx
  __int64 result; // rax
  volatile signed __int32 *v21; // rbx
  wil *v22; // rcx
  const char *v23; // rdx
  const char *v24; // rax
  int v25; // r9d
  const struct std::nothrow_t *v26; // rdx
  int v27; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v30; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl);
    if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(
                         a1,
                         v4,
                         v5) )
    {
      v6 = (winrt::hstring *)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonArray>::Stringify(
                               a1,
                               &v30);
      v7 = (BYTE *)winrt::hstring::c_str(v6);
      v8 = SHRegSetString(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"EnterprisePinData",
             v7);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          338LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v8,
          v27);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
      v9 = SHRegSetDWORD(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"EnterprisePinDataVersion",
             1);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          340LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)(unsigned int)v9,
          v27);
      }
    }
    else
    {
      v10 = SHDeleteValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
              L"EnterprisePinData");
      v11 = (unsigned int)v10;
      if ( v10 > 0 )
      {
        v11 = (unsigned __int16)v10 | 0x80070000;
      }
      if ( (int)(v11 + 0x80000000) < 0 || (_DWORD)v11 == -2147024894 )
      {
        v13 = 0;
        v12 = 1;
      }
      else
      {
        v12 = 1;
        v13 = 1;
      }
      if ( v13 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          347LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)v11,
          v27);
      }
      v14 = SHDeleteValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
              L"EnterprisePinDataVersion");
      v15 = (unsigned int)v14;
      if ( v14 > 0 )
      {
        v15 = (unsigned __int16)v14 | 0x80070000;
      }
      if ( (((_DWORD)v15 + 0x80000000) & 0x80000000) != 0 || (_DWORD)v15 == -2147024894 )
      {
        v12 = 0;
      }
      if ( v12 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          351LL,
          (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
          (const char *)v15,
          v27);
      }
    }
    tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
      a2,
      &v30);
    v17 = tip2::details::reason_string(
            (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::enterprise_pin_data_persisted",
            v16);
    tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock(v18 + 8, 5, (__int64)v17);
    result = tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
               &v30,
               v19);
  }
  catch ( ... )
  {
    v21 = *tip2::tip_test<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::operator->(
             a2,
             &v30);
    wil::ResultFromCaughtException(v22);
    v24 = tip2::details::reason_string(
            (tip2::details *)"PinnedListTip::TaskbarEnterprisePinTestReason::persist_enterprise_pin_data_failed",
            v23);
    tip2::details::shared_data<0,0,1>::set_flag_value<long>((__int64)(v21 + 2), 10, (__int64)v24, v25);
    return tip2::test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>::~test_data_control<tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>>(
             &v30,
             v26);
  }
  return result;
}
