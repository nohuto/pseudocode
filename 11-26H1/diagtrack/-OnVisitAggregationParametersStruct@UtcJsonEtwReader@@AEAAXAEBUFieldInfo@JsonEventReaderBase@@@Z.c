/*
 * XREFs of ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005A104
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180063F10 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z @ 0x18000CE70 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18005ADD0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005DD40 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18012C570 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18016FB20 (-_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18016FBA8 (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802F43BC (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitAggregationParametersStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int16 v4; // di
  __int64 v5; // rdx
  const wchar_t *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+20h] [rbp-49h]
  _BYTE v11[16]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v12; // [rsp+50h] [rbp-19h] BYREF
  __int128 v13; // [rsp+60h] [rbp-9h]
  __int64 v14; // [rsp+70h] [rbp+7h]
  int v15; // [rsp+78h] [rbp+Fh]
  __int16 v16; // [rsp+7Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v18; // [rsp+D0h] [rbp+67h] BYREF
  int v19; // [rsp+E0h] [rbp+77h] BYREF
  const wchar_t *v20; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( !*((_QWORD *)this + 56) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL,
      v10);
  if ( *((_WORD *)a2 + 23) < 3u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v10);
  v4 = 0;
  v12 = *(_OWORD *)a2;
  v13 = 0LL;
  while ( v4 < *((_WORD *)a2 + 23) )
  {
    if ( v4 )
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        (const void *)(v14 + 64),
        (struct JsonEventReaderBase::FieldInfo *)&v12);
      if ( (v15 & 0x30000000) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3B6,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v10);
    }
    else
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                     + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6)),
        (struct JsonEventReaderBase::FieldInfo *)&v12);
      if ( (v15 & 0x30000000) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3B1,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v10);
    }
    if ( v16 == 8 )
    {
      if ( *((_QWORD *)&v13 + 1) == 6LL && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v13, L"Period", 6LL) )
      {
        *(_DWORD *)(*((_QWORD *)this + 56) + 16LL) = 60000
                                                   * *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v12,
                                                                  4u);
      }
      else
      {
        if ( *((_QWORD *)&v13 + 1) != 9LL
          || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v13, L"MaxEvents", 9LL) )
        {
LABEL_11:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3CD,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
            (const char *)0x87C51043LL,
            v10);
        }
        *(_DWORD *)(*((_QWORD *)this + 56) + 20LL) = *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v12,
                                                                  4u);
      }
    }
    else
    {
      if ( *((_QWORD *)&v13 + 1) != 4LL
        || v16 != 4
        || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v13, L"Mode", 4LL) )
      {
        goto LABEL_11;
      }
      LOBYTE(v5) = *JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v12, 1u);
      if ( *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(v11, v5, 0LL) )
        *(_BYTE *)(*((_QWORD *)this + 56) + 24LL) = *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_integral(&v18);
    }
    ++v4;
  }
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
  {
    v6 = (const wchar_t *)Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(*((_QWORD *)this + 56) + 24LL));
    v7 = *((_QWORD *)this + 56);
    v20 = v6;
    v18 = *(_DWORD *)(v7 + 20);
    v19 = *(_DWORD *)(v7 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v7,
      (__int64)&unk_18042112B,
      v8,
      v9,
      (__int64)&v19,
      (__int64)&v18,
      &v20);
  }
}
