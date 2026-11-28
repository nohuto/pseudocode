/*
 * XREFs of ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x18012E53C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_6_::_lambda_1_::operator() @ 0x180072368 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_6_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_12_::_lambda_2_::operator() @ 0x18026F8A8 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_12_--_lambda_2_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_9_::_lambda_3_::operator() @ 0x18026F978 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_9_--_lambda_3_--operator().c)
 *     _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_15_::_lambda_4_::operator() @ 0x18026FCD4 (_Microsoft--Diagnostics--ScenarioManager--LoadScenarios_--_15_--_lambda_4_--operator().c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000388C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1800D519C (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x18013F4D8 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  char v10; // si
  __int64 last_of; // rax
  _QWORD *v12; // rdx
  __int64 (__fastcall ***v13)(); // rdx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rdx
  _DWORD v23[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v28[7]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v29; // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall **v30)(); // [rsp+D0h] [rbp-30h] BYREF
  __int128 v31; // [rsp+D8h] [rbp-28h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  __int64 (__fastcall ***v33)(); // [rsp+108h] [rbp+8h]
  _BYTE v34[56]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v35; // [rsp+148h] [rbp+48h]
  _BYTE v36[56]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v37; // [rsp+188h] [rbp+88h]
  _BYTE v38[56]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v39; // [rsp+1C8h] [rbp+C8h]

  v35 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v24 = *(_OWORD *)&off_1803865F0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v24) )
  {
    v10 = 0;
    last_of = std::wstring_view::find_last_of((_QWORD *)a4, L"\\", 0xFFFFFFFFFFFFFFFFuLL);
    *a3 = *(_OWORD *)std::wstring_view::substr((__int64 *)a4, &v25, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v10 = a6;
  }
  v28[0] = off_1803865C0;
  v28[1] = a1;
  v28[2] = a5;
  v29 = v28;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    v28,
    v36);
  if ( v29 )
  {
    v12 = v28;
    LOBYTE(v12) = v29 != v28;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v29 + 32LL))(v29, v12);
  }
  *(_QWORD *)&v25 = a1;
  *((_QWORD *)&v25 + 1) = a5;
  LOBYTE(v26) = v10;
  v30 = off_180386590;
  v31 = v25;
  v32 = v26;
  v33 = &v30;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    &v30,
    v38);
  if ( v33 )
  {
    v13 = &v30;
    LOBYTE(v13) = v33 != &v30;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v33)[4])(v33, v13);
  }
  v14 = *(__int64 **)(a1 + 536);
  v15 = *v14;
  v24 = *(_OWORD *)a4;
  v27 = *a3;
  v25 = *a2;
  v17 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int128 *, __int128 *, _BYTE *, char))(v15 + 8))(
          v14,
          &v25,
          &v27,
          &v24,
          v34,
          v10);
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 268435976LL) )
  {
    v23[0] = v17;
    *(_QWORD *)&v24 = *(_QWORD *)a4;
    WORD4(v24) = 2 * *(_WORD *)(a4 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v24,
      (__int64)&unk_180403ACB,
      v18,
      v19,
      (__int64 *)&v24,
      (__int64)v23);
  }
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v38, v16);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v36, v20);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v34, v21);
  return v17;
}
