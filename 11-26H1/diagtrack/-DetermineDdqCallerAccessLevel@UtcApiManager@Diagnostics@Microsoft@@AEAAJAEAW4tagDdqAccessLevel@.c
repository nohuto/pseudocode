/*
 * XREFs of ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x180281120
 * Callers:
 *     ?CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4tagDdqAccessLevel@@PEAPEAX@Z @ 0x180280F40 (-CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4tagDdqAccessLev.c)
 *     ?GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAW4tagDdqAccessLevel@@@Z @ 0x18028DA80 (-GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAW4tagDdqAccessLevel.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180295960 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F65C0 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18028F76C (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4_PackageOrigin@@@Z @ 0x1803078AC (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4_PackageOrigin@@@Z.c)
 *     ?IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N@Z @ 0x180307DCC (-IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV-$unique_any_t@V-$unique_storage@U-$han.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180308318 (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DetermineDdqCallerAccessLevel(
        Microsoft::Diagnostics::UtcApiManager *this,
        enum tagDdqAccessLevel *a2)
{
  __int64 v3; // rcx
  int RpcImpersonationToken; // eax
  Microsoft::Diagnostics::ApiServer *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  bool IsTestHookEnabled; // al
  _QWORD *v11; // rax
  Microsoft::Diagnostics::UtcApiManager *v12; // rcx
  bool v13[4]; // [rsp+20h] [rbp-19h] BYREF
  int v14; // [rsp+24h] [rbp-15h] BYREF
  void *v15; // [rsp+28h] [rbp-11h] BYREF
  __int128 v16; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp+7h] BYREF
  _BYTE v18[32]; // [rsp+60h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *(_DWORD *)a2 = 0;
  v15 = 0LL;
  std::wstring::wstring(v17);
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(v3, &v15, (__int64)v17);
  v6 = RpcImpersonationToken;
  if ( RpcImpersonationToken >= 0 )
  {
    v14 = 0;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin(v5, (enum _PackageOrigin *)&v14);
    v6 = RpcImpersonationToken;
    if ( RpcImpersonationToken >= 0 )
    {
      v16 = *(_OWORD *)&off_1803AAEA0;
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16);
      if ( v14 == 3 || IsTestHookEnabled && (unsigned int)(v14 - 4) <= 1 )
      {
        v16 = *(_OWORD *)&Microsoft::Diagnostics::ApiServer::k_capabilityName;
        v11 = (_QWORD *)std::wstring::wstring((__int64)v18, &v16);
        if ( v11[3] > 7uLL )
          v11 = (_QWORD *)*v11;
        v6 = RpcClientCapabilityCheck(v11);
        std::wstring::_Tidy_deallocate((__int64)v18);
        if ( v6 < 0 )
        {
          v8 = (unsigned int)v6;
          v7 = 6364LL;
          goto LABEL_6;
        }
        if ( (unsigned __int8)Microsoft::Diagnostics::ApiServer::SoftIsAdminCheck(&v15) )
        {
          *(_DWORD *)a2 = 2;
        }
        else
        {
          *(_DWORD *)a2 = 1;
          v13[0] = 0;
          RpcImpersonationToken = Microsoft::Diagnostics::UtcApiManager::IsMultiUserAwareProcess(v12, v13);
          v6 = RpcImpersonationToken;
          if ( RpcImpersonationToken < 0 )
          {
            v7 = 6371LL;
            goto LABEL_5;
          }
          if ( v13[0] )
          {
            v6 = -2147024846;
            v8 = 2147942450LL;
            v7 = 6372LL;
            goto LABEL_6;
          }
        }
      }
      else if ( !v14 )
      {
        v13[0] = 0;
        RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::IsElevatedAdmin(&v15, v13);
        v6 = RpcImpersonationToken;
        if ( RpcImpersonationToken < 0 )
        {
          v7 = 6379LL;
          goto LABEL_5;
        }
        *(_DWORD *)a2 = v13[0] + 1;
      }
      v6 = 0;
      goto LABEL_15;
    }
    v7 = 6351LL;
  }
  else
  {
    v7 = 6347LL;
  }
LABEL_5:
  v8 = (unsigned int)RpcImpersonationToken;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v8);
LABEL_15:
  std::wstring::_Tidy_deallocate((__int64)v17);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v15);
  return (unsigned int)v6;
}
