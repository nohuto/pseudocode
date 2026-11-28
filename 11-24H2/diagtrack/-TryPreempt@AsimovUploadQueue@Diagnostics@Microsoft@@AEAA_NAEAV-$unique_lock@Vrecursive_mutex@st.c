/*
 * XREFs of ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18001CD88
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188DF8 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800034B8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18001CCFC (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18001CFC4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18001D85C (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$_Construct_in_place@UUploadWorkDefinition@Diagnostics@Microsoft@@U123@@std@@YAXAEAUUploadWorkDefinition@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x1801800AC (--$_Construct_in_place@UUploadWorkDefinition@Diagnostics@Microsoft@@U123@@std@@YAXAEAUUploadWork.c)
 *     ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18018C538 (--$push_heap@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UUploadWorkDefinition@Diagnosti.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801D5248 (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rdi
  unsigned __int8 *v5; // rdx
  unsigned __int8 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 v10; // bl
  unsigned __int8 v11; // r15
  char v12; // si
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int8 v19; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v20[7]; // [rsp+31h] [rbp-78h] BYREF
  __int64 v21; // [rsp+38h] [rbp-71h]
  char v22; // [rsp+40h] [rbp-69h]
  _BYTE v23[2]; // [rsp+48h] [rbp-61h] BYREF
  int v24; // [rsp+4Ah] [rbp-5Fh]
  __int16 v25; // [rsp+4Eh] [rbp-5Bh]
  _OWORD v26[2]; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int8 v27; // [rsp+70h] [rbp-39h]
  unsigned __int8 v28; // [rsp+71h] [rbp-38h]
  _BYTE v29[32]; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int8 v30; // [rsp+98h] [rbp-11h]
  unsigned __int8 v31; // [rsp+99h] [rbp-10h]
  _BYTE v32[32]; // [rsp+A0h] [rbp-9h] BYREF

  v4 = (_QWORD *)(a1 + 192);
  v5 = *(unsigned __int8 **)(a1 + 192);
  v30 = *v5;
  v31 = v5[1];
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(v32, v5 + 8);
  v6 = *(unsigned __int8 **)(a1 + 224);
  v27 = *v6;
  v28 = v6[1];
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(v29, v6 + 8);
  v10 = v27;
  v11 = v30;
  if ( v27 >= v30 )
  {
    if ( (unsigned int)dword_180466348 > 4
      && (qword_180466358 & 0x1000) != 0
      && (qword_180466360 & 0x1000) == qword_180466360 )
    {
      v20[0] = v30;
      v19 = v27;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v7,
        (__int64)&unk_1803F7D83,
        v8,
        v9,
        (__int64)&v19,
        (__int64)v20);
    }
    v12 = 0;
  }
  else
  {
    v12 = 1;
    *(_BYTE *)(a1 + 240) = 1;
    std::unique_lock<std::recursive_mutex>::unlock(a2);
    v21 = a1;
    v22 = 1;
    if ( (unsigned int)dword_180466348 > 4
      && (qword_180466358 & 0x1000) != 0
      && (qword_180466360 & 0x1000) == qword_180466360 )
    {
      v19 = v11;
      v20[0] = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v13,
        (__int64)&unk_1803F7DF6,
        v14,
        v15,
        (__int64)v20,
        (__int64)&v19);
    }
    v16 = *(_QWORD *)(a1 + 224);
    *(_WORD *)(v16 + 40) = 2;
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(v16 + 48);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      a1 + 232,
      0LL);
    std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset((__int64 *)(a1 + 224), 0LL);
    v23[0] = v10;
    v23[1] = 0;
    v24 = 0;
    v25 = 0;
    v26[0] = 0LL;
    v26[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v26[0]) = 0;
    v17 = v4[1];
    if ( v17 == v4[2] )
    {
      std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Emplace_reallocate<Microsoft::Diagnostics::UploadWorkDefinition>(
        v4,
        v4[1],
        v23);
    }
    else
    {
      std::_Construct_in_place<Microsoft::Diagnostics::UploadWorkDefinition,Microsoft::Diagnostics::UploadWorkDefinition>(
        v17,
        v23);
      v4[1] += 40LL;
    }
    std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      *v4,
      v4[1]);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
    *(_BYTE *)(a1 + 240) = 0;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  return v12;
}
