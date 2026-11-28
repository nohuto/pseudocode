/*
 * XREFs of ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180172F38
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4_::operator() @ 0x180172510 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_15_--_lambda_4_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_6_::_lambda_1_::operator() @ 0x180172650 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_6_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_12_::_lambda_2_::operator() @ 0x1802ADC0C (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_12_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_9_::_lambda_3_::operator() @ 0x1802ADCE8 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_9_--_lambda_3_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003E08 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180163464 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     std::function_long___cdecl(std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_long_std::stack_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::deque_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____________&_std::vector_wil::FailureInfo_std::allocator_wil::FailureInfo_____)_::operator___Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_1__0_ @ 0x180173108 (std--function_long___cdecl(std--shared_ptr_Microsoft--Diagnostics--IScenarioDef_const___const_-_.c)
 *     std::function_long___cdecl(std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_________&&)_::operator___Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_2__0_ @ 0x1801E85E4 (std--function_long___cdecl(std--shared_ptr_Microsoft--Diagnostics--IScenarioDef_con_ea_1801E85E4.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        ...)
{
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 last_of; // rax
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  char v23; // [rsp+70h] [rbp-90h]
  __int128 v24; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v25[56]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-38h]
  _BYTE v27[56]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v28; // [rsp+108h] [rbp+8h]
  _BYTE v29[56]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v30; // [rsp+148h] [rbp+48h]

  v10 = 0;
  v26 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v20 = *(_OWORD *)&off_180395700;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v20) )
  {
    last_of = std::wstring_view::find_last_of(a4, (__int64)L"\\");
    *a3 = *(_OWORD *)std::wstring_view::substr((__int64 *)a4, &v22, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v10 = a6;
  }
  *(_QWORD *)&v20 = a1;
  *((_QWORD *)&v20 + 1) = a5;
  std::function_long___cdecl_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const___long_std::stack_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::deque_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______________std::vector_wil::FailureInfo_std::allocator_wil::FailureInfo_______::operator___Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_1__0_(
    v27,
    &v20);
  *(_QWORD *)&v22 = a1;
  *((_QWORD *)&v22 + 1) = a5;
  v23 = v10;
  std::function_long___cdecl_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const___std::map_Microsoft::Diagnostics::ScenarioDbLookupPair_std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const___Microsoft::Diagnostics::ScenarioDbLookupPairLessPred_std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbLookupPair_const__std::shared_ptr_Microsoft::Diagnostics::IScenarioSerializable_const_____________::operator___Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_2__0_(
    v29,
    &v22);
  v11 = *(_QWORD *)(a1 + 632);
  v20 = *(_OWORD *)a4;
  v24 = *a3;
  v22 = *a2;
  v13 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int128 *, __int128 *, _BYTE *, char))(*(_QWORD *)v11 + 8LL))(
          v11,
          &v22,
          &v24,
          &v20,
          v25,
          v10);
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x10000208) != 0
    && (qword_1804793D0 & 0x10000208) == qword_1804793D0 )
  {
    v21[0] = v13;
    *(_QWORD *)&v20 = *(_QWORD *)a4;
    WORD4(v20) = 2 * *(_WORD *)(a4 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      qword_1804793D0 & 0x10000208,
      (__int64)&unk_180413D29,
      v14,
      v15,
      (__int64 *)&v20,
      (__int64)v21);
  }
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v29, v12);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v27, v16);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v25, v17);
  return v13;
}
