/*
 * XREFs of ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023C01C
 * Callers:
 *     ?CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4tagDdqAccessLevel@@PEAPEAX@Z @ 0x18023BE40 (-CreateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4tagDdqAccessLev.c)
 *     ?GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAW4tagDdqAccessLevel@@@Z @ 0x180248AB0 (-GetDiagnosticDataAccessAllowed@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAW4tagDdqAccessLevel.c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x180250914 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180190D40 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18024A770 (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x1802E88E8 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 *     ?IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N@Z @ 0x1802E8F24 (-IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV-$unique_any_t@V-$unique_storage@U-$han.c)
 *     ?SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1802E924C (-SoftIsAdminCheck@ApiServer@Diagnostics@Microsoft@@KA_NAEBV-$unique_any_t@V-$unique_storage@U-$h.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DetermineDdqCallerAccessLevel(
        Microsoft::Diagnostics::UtcApiManager *this,
        enum tagDdqAccessLevel *a2)
{
  int RpcImpersonationToken; // eax
  Microsoft::Diagnostics::ApiServer *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  bool IsTestHookEnabled; // al
  __int64 v10; // rax
  __int64 v11; // rax
  Microsoft::Diagnostics::UtcApiManager *v12; // rcx
  bool v13[4]; // [rsp+28h] [rbp-19h] BYREF
  PackageOrigin v14; // [rsp+2Ch] [rbp-15h] BYREF
  void *v15; // [rsp+30h] [rbp-11h] BYREF
  __int128 v16; // [rsp+38h] [rbp-9h] BYREF
  _OWORD v17[2]; // [rsp+48h] [rbp+7h] BYREF
  _BYTE v18[32]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *(_DWORD *)a2 = 0;
  v15 = 0LL;
  v17[0] = 0LL;
  v17[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17[0]) = 0;
  RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken((__int64)this, &v15, (__int64)v17);
  v5 = RpcImpersonationToken;
  if ( RpcImpersonationToken >= 0 )
  {
    v14 = PackageOrigin_Unknown;
    RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::DetermineRpcCallerOrigin(v4, &v14);
    v5 = RpcImpersonationToken;
    if ( RpcImpersonationToken >= 0 )
    {
      v16 = *(_OWORD *)&off_18039AA70;
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16);
      if ( v14 == PackageOrigin_Store || IsTestHookEnabled && (unsigned int)(v14 - 4) <= 1 )
      {
        v16 = *(_OWORD *)&Microsoft::Diagnostics::ApiServer::k_capabilityName;
        v10 = std::wstring::wstring((__int64)v18, &v16);
        v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v10);
        v5 = RpcClientCapabilityCheck(v11);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
        if ( v5 < 0 )
        {
          v7 = (unsigned int)v5;
          v6 = 6344LL;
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
          v5 = RpcImpersonationToken;
          if ( RpcImpersonationToken < 0 )
          {
            v6 = 6351LL;
            goto LABEL_5;
          }
          if ( v13[0] )
          {
            v5 = -2147024846;
            v7 = 2147942450LL;
            v6 = 6352LL;
            goto LABEL_6;
          }
        }
      }
      else if ( v14 == PackageOrigin_Unknown )
      {
        v13[0] = 0;
        RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::IsElevatedAdmin(&v15, v13);
        v5 = RpcImpersonationToken;
        if ( RpcImpersonationToken < 0 )
        {
          v6 = 6359LL;
          goto LABEL_5;
        }
        *(_DWORD *)a2 = v13[0] + 1;
      }
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 6331LL;
  }
  else
  {
    v6 = 6327LL;
  }
LABEL_5:
  v7 = (unsigned int)RpcImpersonationToken;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v7);
LABEL_15:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v15);
  return (unsigned int)v5;
}
