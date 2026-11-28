/*
 * XREFs of ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18007195C
 * Callers:
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180071144 (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADE3C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___ @ 0x18014E55C (wil--details--lambda_call__Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000178C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800720F8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk(
        __int64 a1,
        __int128 *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // eax
  int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v18; // rcx
  int v19[4]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v20; // [rsp+40h] [rbp-78h] BYREF
  __int128 v21; // [rsp+50h] [rbp-68h] BYREF
  __int128 v22; // [rsp+60h] [rbp-58h]
  _QWORD v23[2]; // [rsp+70h] [rbp-48h] BYREF
  __m128i si128; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 1LL) )
  {
    *(_QWORD *)&v20 = a3;
    *(_QWORD *)v19 = *(_QWORD *)a2;
    LOWORD(v19[2]) = 2 * *((_WORD *)a2 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      v6,
      (__int64)&unk_18040B165,
      v7,
      v8,
      (__int64 *)v19,
      (__int64)&v20);
  }
  v9 = *(_DWORD *)(a1 + 664);
  v10 = v9 + 1;
  if ( v9 + 1 < v9 )
    v10 = -1;
  *(_DWORD *)(a1 + 664) = v10;
  v11 = std::to_wstring(v23, a3);
  v12 = std::wstring::append(v11, L"_*.dat");
  v21 = 0LL;
  v22 = 0uLL;
  v21 = *(_OWORD *)v12;
  v22 = *(_OWORD *)(v12 + 16);
  *(_QWORD *)(v12 + 16) = 0LL;
  *(_QWORD *)(v12 + 24) = 7LL;
  *(_WORD *)v12 = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v23) )
    std::wstring::_Deallocate_for_capacity(v13, v23[0], si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v23[0]) = 0;
  *(_QWORD *)v19 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v21);
  *(_QWORD *)&v19[2] = v22;
  v20 = *a2;
  v14 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v20, v19);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v21) )
      std::wstring::_Deallocate_for_capacity(v18, v21, *((_QWORD *)&v22 + 1));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xABE,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v14);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v21) )
      std::wstring::_Deallocate_for_capacity(v16, v21, *((_QWORD *)&v22 + 1));
    return v15;
  }
}
