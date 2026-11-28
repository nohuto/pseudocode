/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18004F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18005020C (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int result; // eax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 AsimovHttpClient; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD v19[2]; // [rsp+30h] [rbp-39h] BYREF
  _Mtx_t v20; // [rsp+40h] [rbp-29h] BYREF
  char v21; // [rsp+48h] [rbp-21h]
  _QWORD v22[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-9h] BYREF
  std::_Ref_count_base *v24; // [rsp+68h] [rbp-1h]
  _BYTE v25[32]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  result = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v20, a1 + 8);
  if ( !*(_BYTE *)(a1 + 160) )
  {
    v9 = *a3;
    v10 = a3[1];
    while ( v9 != v10 )
    {
      if ( !*(_BYTE *)v9 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x165,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
          v8);
      LOBYTE(v7) = *(_BYTE *)(v9 + 1);
      v12 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 24LL))(a1, v25, v7);
      v13 = v12;
      if ( v12[3] > 7uLL )
        v13 = (_QWORD *)*v12;
      v19[0] = v13;
      v19[1] = v12[2];
      std::wstring::assign<std::wstring_view,0>((void *)(v9 + 24));
      std::wstring::_Tidy_deallocate(v25);
      *(_QWORD *)(v9 + 120) = 0LL;
      v15 = (_QWORD *)(v9 + 104);
      if ( *(_QWORD *)(v9 + 128) > 7uLL )
        v15 = (_QWORD *)*v15;
      *(_WORD *)v15 = 0;
      *(_DWORD *)(v9 + 136) = 0;
      *(_QWORD *)(v9 + 144) = 0LL;
      LOBYTE(v14) = *(_BYTE *)(v9 + 1);
      v16 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 16LL))(a1, v25, v14);
      v17 = v16;
      if ( v16[3] > 7uLL )
        v17 = (_QWORD *)*v16;
      v22[0] = v17;
      v22[1] = v16[2];
      AsimovHttpClient = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, v23, v22);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        v9 + 8,
        AsimovHttpClient);
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      result = std::wstring::_Tidy_deallocate(v25);
      v9 += 184LL;
    }
    if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 0x10A0) != 0 )
    {
      result = qword_1804793D0 & 0x10A0;
      if ( (qword_1804793D0 & 0x10A0) == qword_1804793D0 )
      {
        v18 = (_QWORD *)(a1 + 128);
        if ( *(_QWORD *)(a1 + 152) > 7uLL )
          v18 = (_QWORD *)*v18;
        v19[0] = v18;
        result = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
                   (unsigned int)&dword_1804793B8,
                   (unsigned int)&unk_180425474,
                   v7,
                   (_DWORD)v8,
                   (__int64)v19);
      }
    }
    *(_BYTE *)(a1 + 160) = 1;
  }
  if ( v21 )
    return _Mtx_unlock(v20);
  return result;
}
