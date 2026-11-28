/*
 * XREFs of ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x180013D20
 * Callers:
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026B5C (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18016A6DC (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180013890 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::XTokenIdentityProvider *a2,
        unsigned int a3)
{
  char *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  char v11; // al
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __m128i v15; // [rsp+20h] [rbp-49h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-39h] BYREF
  const wchar_t *v17; // [rsp+40h] [rbp-29h] BYREF
  __int64 v18; // [rsp+48h] [rbp-21h]
  _QWORD v19[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v21; // [rsp+70h] [rbp+7h] BYREF
  __int128 v22; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v6 = (char *)this + 16;
  v15.m128i_i64[0] = (__int64)L"userId";
  v15.m128i_i64[1] = 6LL;
  v17 = L"baseData";
  v18 = 8LL;
  v19[0] = L"data";
  v19[1] = 4LL;
  v16[0] = (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 16);
  LODWORD(v16[1]) = 0;
  v7 = JsonBuilder::find<>((char *)this + 16, v20, v16, v19);
  v8 = JsonBuilder::find<>(v6, &v21, v7, &v17);
  JsonBuilder::find<>(v6, &v17, v8, &v15);
  if ( (_DWORD)v18 )
  {
    v9 = *(_QWORD *)v17 + 4LL * (unsigned int)v18;
    if ( *(_BYTE *)(v9 + 7) == 0xF5 )
    {
      v10 = (unsigned __int64)*(unsigned int *)(v9 + 8) >> 1;
      v15.m128i_i64[0] = v9 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v9 + 4) & 0xFFFFFF) + 15) >> 2);
      v15.m128i_i64[1] = v10;
      v11 = 0;
      v12 = _mm_srli_si128(v15, 8).m128i_u64[0];
      v13 = v15.m128i_i64[0];
    }
    else
    {
      v13 = 0LL;
      v12 = 0LL;
      v11 = 1;
    }
    if ( v11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x85A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80070057LL,
        v15.m128i_i32[0]);
    v21 = 0LL;
    v22 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v21, v13, v12);
    v15.m128i_i64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v21);
    v15.m128i_i64[1] = v22;
    Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(a2, v16, a3, (__int64)&v15);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v21) )
      std::wstring::_Deallocate_for_capacity(v14, v21, *((_QWORD *)&v22 + 1));
    if ( !v16[0] && (unsigned int)dword_180466348 > 3 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 257LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_180466348,
        &unk_1803F897E);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((char *)this + 504, v16);
    if ( v16[1] )
      std::_Ref_count_base::_Decref(v16[1]);
  }
  else if ( (unsigned int)dword_180466348 > 3 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 257LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      &dword_180466348,
      &unk_1803F88F3);
  }
}
