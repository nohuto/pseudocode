/*
 * XREFs of ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x180189C40
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FC828 (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180189E74 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::XTokenIdentityProvider *a2)
{
  _OWORD *v4; // rax
  __int64 *v5; // rcx
  _OWORD *v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // r8
  const void *v9; // rdx
  unsigned __int64 v10; // r8
  char v11; // al
  const wchar_t *v12; // rax
  __int64 v13; // rsi
  std::_Ref_count_base *v14; // rbx
  std::_Ref_count_base *v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-39h] BYREF
  const wchar_t *v17; // [rsp+30h] [rbp-29h] BYREF
  __int64 v18; // [rsp+38h] [rbp-21h]
  char *v19; // [rsp+40h] [rbp-19h] BYREF
  int v20; // [rsp+48h] [rbp-11h]
  _QWORD v21[2]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v22; // [rsp+60h] [rbp+7h] BYREF
  __int128 v23; // [rsp+70h] [rbp+17h] BYREF
  __int128 v24; // [rsp+80h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17 = L"userId";
  v18 = 6LL;
  *(_QWORD *)&v16 = L"baseData";
  *((_QWORD *)&v16 + 1) = 8LL;
  v21[0] = L"data";
  v21[1] = 4LL;
  v19 = (char *)this + 16;
  v20 = 0;
  v4 = JsonBuilder::find<>((__int64 *)this + 2, &v22, (__int64)&v19, (__int64)v21);
  v6 = JsonBuilder::find<>(v5, &v23, (__int64)v4, (__int64)&v16);
  JsonBuilder::find<>(v7, &v16, (__int64)v6, (__int64)&v17);
  if ( DWORD2(v16) )
  {
    v8 = *(_QWORD *)v16 + 4LL * DWORD2(v16);
    if ( *(_BYTE *)(v8 + 7) == 0xF5 )
    {
      v9 = (const void *)(v8 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2));
      v10 = (unsigned __int64)*(unsigned int *)(v8 + 8) >> 1;
      v11 = 0;
    }
    else
    {
      v9 = 0LL;
      v10 = 0LL;
      v11 = 1;
    }
    if ( v11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x865,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80070057LL,
        v16);
    v23 = 0LL;
    v24 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v23, v9, v10);
    v12 = (const wchar_t *)&v23;
    if ( *((_QWORD *)&v24 + 1) > 7uLL )
      v12 = (const wchar_t *)v23;
    v17 = v12;
    v18 = v24;
    Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(a2);
    std::wstring::_Tidy_deallocate((__int64)&v23);
    v13 = v16;
    if ( !(_QWORD)v16 && (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804793B8,
        byte_18040709E);
    v14 = (std::_Ref_count_base *)*((_QWORD *)&v16 + 1);
    if ( *((_QWORD *)&v16 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL));
    *((_QWORD *)this + 63) = v13;
    v15 = (std::_Ref_count_base *)*((_QWORD *)this + 64);
    *((_QWORD *)this + 64) = v14;
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
  }
  else if ( (unsigned int)dword_1804793B8 > 3 && tlgKeywordOn((__int64)&dword_1804793B8, 257LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_18040706E);
  }
}
