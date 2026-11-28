/*
 * XREFs of ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801216B4
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18011DA7C (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800039C8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x1800CCA8C (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ??$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAX$$QEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x180120670 (--$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$priority_queue@UUploadWorkDefinition@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180120930 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x1801218B4 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r13
  unsigned __int8 *v5; // rdx
  unsigned __int8 *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 v10; // bl
  unsigned __int8 v11; // r14
  char v12; // di
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned __int8 v18; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v19[7]; // [rsp+31h] [rbp-78h] BYREF
  __int64 v20; // [rsp+38h] [rbp-71h]
  char v21; // [rsp+40h] [rbp-69h]
  _BYTE v22[2]; // [rsp+48h] [rbp-61h] BYREF
  int v23; // [rsp+4Ah] [rbp-5Fh]
  __int16 v24; // [rsp+4Eh] [rbp-5Bh]
  _QWORD v25[4]; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int8 v26; // [rsp+70h] [rbp-39h]
  unsigned __int8 v27; // [rsp+71h] [rbp-38h]
  _BYTE v28[32]; // [rsp+78h] [rbp-31h] BYREF
  unsigned __int8 v29; // [rsp+98h] [rbp-11h]
  unsigned __int8 v30; // [rsp+99h] [rbp-10h]
  _BYTE v31[32]; // [rsp+A0h] [rbp-9h] BYREF

  v4 = (_QWORD *)(a1 + 336);
  v5 = *(unsigned __int8 **)(a1 + 336);
  v29 = *v5;
  v30 = v5[1];
  std::wstring::wstring((__int64)v31, (_QWORD *)v5 + 1);
  v6 = *(unsigned __int8 **)(a1 + 368);
  v26 = *v6;
  v27 = v6[1];
  std::wstring::wstring((__int64)v28, (_QWORD *)v6 + 1);
  v10 = v26;
  v11 = v29;
  if ( v26 < v29 )
  {
    v12 = 1;
    *(_BYTE *)(a1 + 384) = 1;
    std::unique_lock<std::recursive_mutex>::unlock(a2);
    v20 = a1;
    v21 = 1;
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x1000) != 0
      && (qword_1804793D0 & 0x1000) == qword_1804793D0 )
    {
      v18 = v11;
      v19[0] = v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v14,
        (__int64)&unk_180406443,
        v15,
        v16,
        (__int64)v19,
        (__int64)&v18);
    }
    v17 = *(_QWORD *)(a1 + 368);
    *(_WORD *)(v17 + 40) = 2;
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v17 + 48));
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      (__int64 *)(a1 + 376),
      0LL);
    std::unique_ptr<Microsoft::Diagnostics::AsimovUploadWorkItem>::reset((__int64 *)(a1 + 368), 0LL);
    v22[0] = v10;
    v22[1] = 0;
    v23 = 0;
    v24 = 0;
    std::wstring::wstring(v25);
    std::priority_queue<Microsoft::Diagnostics::UploadWorkDefinition>::emplace<Microsoft::Diagnostics::UploadWorkDefinition>(
      v4,
      v22);
    std::wstring::_Tidy_deallocate((__int64)v25);
    *(_BYTE *)(a1 + 384) = 0;
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x1000) != 0
      && (qword_1804793D0 & 0x1000) == qword_1804793D0 )
    {
      v19[0] = v29;
      v18 = v26;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v7,
        (__int64)&unk_180406492,
        v8,
        v9,
        (__int64)&v18,
        (__int64)v19);
    }
    v12 = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)v28);
  std::wstring::_Tidy_deallocate((__int64)v31);
  return v12;
}
