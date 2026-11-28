/*
 * XREFs of _Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry_::_2_::_lambda_1_::operator() @ 0x18022DB08
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180230660 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--RemoteAggregatorManager--Deserial_ea_180230660.c)
 * Callees:
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018F118 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAUControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@Z @ 0x18022BD24 (--$_Emplace@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UControlGroup@Remot.c)
 *     ??0?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAA@XZ @ 0x18022CBD8 (--0-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 *     ??1ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022D384 (--1ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUControlGroup@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x18022FDC0 (-InitializeControlGroupFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXAEAUCont.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry_::_2_::_lambda_1_::operator()(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-29h] BYREF
  _OWORD v8[2]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h] BYREF
  _BYTE v11[32]; // [rsp+70h] [rbp+27h] BYREF

  v8[0] = 0LL;
  v8[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v8[0]) = 0;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)v9);
  std::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>::map<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap>(&v10);
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)v11);
  v11[16] = 0;
  v4 = (_QWORD *)a1[1];
  v7 = *a2;
  ((void (__fastcall *)(__int64, _OWORD *, __int128 *, _QWORD))Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry)(
    v5,
    v8,
    &v7,
    *v4);
  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>,0>>::_Emplace<std::string &,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>(
    (_QWORD *)(*a1 + 1576LL),
    (__int64)&v7,
    (__int64)v8,
    (__int64)v8);
  Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::~ControlGroup((char **)v8);
  return 1;
}
