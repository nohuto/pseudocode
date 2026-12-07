/*
 * XREFs of ??$TryFailPreviousUserLogonTestInstance@V?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@@@YAXPEAV?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@PEBG1PEAUHKEY__@@@Z
 * Callers:
 *     ?FailPreviousUserLogonUxShownTest@@YAXXZ
 * Callees:
 *     ??$tip_make_shared_nothrow@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@AEAPEAU_GUID@@@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@AEAPEAU_GUID@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?has_ever_started@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall TryFailPreviousUserLogonTestInstance<tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>>(
        volatile signed __int32 **a1,
        const OLECHAR *a2,
        __int64 a3,
        HKEY a4)
{
  HRESULT v6; // eax
  volatile signed __int32 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 *v10; // rax
  int v11; // eax
  bool v12; // sf
  volatile signed __int32 *v13; // [rsp+20h] [rbp-40h] BYREF
  CLSID *v14; // [rsp+28h] [rbp-38h] BYREF
  CLSID v15; // [rsp+30h] [rbp-30h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  pclsid = 0LL;
  if ( a2 )
  {
    v6 = CLSIDFromString(a2, &pclsid);
    if ( v6 >= 0 )
    {
      v14 = &v15;
      v7 = *a1;
      v15 = pclsid;
      if ( !v7 || tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(v7 + 2)) )
      {
        v10 = tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,_GUID * &>(
                (__int64 *)&v13,
                (__int64 *)&v14);
        wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::operator=(
          a1,
          (volatile signed __int32 **)v10);
        wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>(&v13);
      }
      else
      {
        tip2::details::shared_data<1,0,0>::open_without_lock(v8, (__int64)&v15, v9);
      }
      if ( tip2::details::shared_data<1,0,0>::has_ever_started((__int64)(*a1 + 2)) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::operator->(
                      a1,
                      &v13)
        + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::~test_data_control<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>(&v13);
        tip2::tip_test<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>>::complete((__int64 *)a1);
        wil::com_ptr_t<tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>,wil::err_returncode_policy>::reset(a1);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        36LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryHelpers.h",
        (const char *)(unsigned int)v6);
    }
  }
  v11 = RegDeleteKeyValueW(
          a4,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\UserLogonTracing",
          L"UserLogonCorrelationId");
  v12 = v11 < 0;
  if ( v11 > 0 )
  {
    v11 = (unsigned __int16)v11 | 0x80070000;
    v12 = v11 < 0;
  }
  if ( v12 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      49LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LogonTelemetryHelpers.h",
      (const char *)(unsigned int)v11);
  }
}
