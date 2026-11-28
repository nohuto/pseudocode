/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180130590
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Eos@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_K@Z @ 0x180073B90 (-_Eos@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801307AC (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::UpdateEndpointTypeStates(
        _BYTE *a1,
        __int64 a2,
        __int64 a3)
{
  struct _Mtx_internal_imp_t *v6; // rsi
  __int64 v7; // r8
  const char *v8; // r9
  _BYTE *v10; // rbx
  _BYTE *v11; // r15
  _QWORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int128 v29; // [rsp+30h] [rbp-59h] BYREF
  __int128 v30; // [rsp+40h] [rbp-49h] BYREF
  __int128 v31; // [rsp+50h] [rbp-39h]
  _BYTE *v32; // [rsp+60h] [rbp-29h]
  char v33; // [rsp+68h] [rbp-21h]
  _BYTE v34[8]; // [rsp+70h] [rbp-19h] BYREF
  std::_Ref_count_base *v35; // [rsp+78h] [rbp-11h]
  _QWORD v36[3]; // [rsp+80h] [rbp-9h] BYREF
  __int64 v37; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v32 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v33 = 1;
  if ( !a1[112] )
  {
    v10 = *(_BYTE **)a3;
    v11 = *(_BYTE **)(a3 + 8);
    if ( *(_BYTE **)a3 != v11 )
    {
      v12 = v10 + 144;
      do
      {
        if ( !*v10 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x165,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
            v8);
        LOBYTE(v7) = *((_BYTE *)v12 - 143);
        v13 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD *, __int64))(*(_QWORD *)a1 + 24LL))(a1, v36, v7);
        v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v13);
        v16 = *(_QWORD *)(v15 + 16);
        *(_QWORD *)&v29 = v14;
        *((_QWORD *)&v29 + 1) = v16;
        v30 = v29;
        std::wstring::assign<std::wstring_view,0>(v12 - 15, &v30, v17);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v36) )
          std::wstring::_Deallocate_for_capacity(v18, v36[0], v37);
        std::wstring::_Eos((__int64)(v12 - 5));
        *((_DWORD *)v12 - 2) &= v19;
        *v12 &= v19;
        LOBYTE(v20) = *((_BYTE *)v12 - 143);
        v21 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD *, __int64))(*(_QWORD *)a1 + 16LL))(a1, v36, v20);
        v22 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v21);
        v24 = *(_QWORD *)(v23 + 16);
        *(_QWORD *)&v31 = v22;
        *((_QWORD *)&v31 + 1) = v24;
        v30 = v31;
        v25 = (__int64 *)Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, v34, &v30);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v12 - 17,
          v25);
        if ( v35 )
          std::_Ref_count_base::_Decref(v35);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v36) )
          std::wstring::_Deallocate_for_capacity(v26, v36[0], v37);
        v10 += 184;
        v12 += 23;
      }
      while ( v10 != v11 );
    }
    if ( (unsigned int)dword_1804643B0 > 4
      && (qword_1804643C0 & 0x10A0) != 0
      && (qword_1804643C8 & 0x10A0) == qword_1804643C8 )
    {
      *(_QWORD *)&v29 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(a1 + 80));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1804643B0,
        byte_18040F690,
        v27,
        v28,
        (const WCHAR **)&v29);
    }
    a1[112] = 1;
  }
  return _Mtx_unlock(v6);
}
