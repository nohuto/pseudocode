/*
 * XREFs of ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EE05C
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAF00 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z @ 0x18000C5B8 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F540 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800555F0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800EE390 (-_from_integral@EventAggregationMode@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800EE418 (-_from_value_loop@EventAggregationMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800EE484 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802D3C7C (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitAggregationParametersStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int16 v4; // di
  __int64 v5; // rcx
  __int64 v6; // rdx
  _BYTE *v7; // r14
  __int64 v8; // rdx
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-49h]
  _BYTE v15[16]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v16; // [rsp+50h] [rbp-19h] BYREF
  __int128 v17; // [rsp+60h] [rbp-9h] BYREF
  __int64 v18; // [rsp+70h] [rbp+7h]
  int v19; // [rsp+78h] [rbp+Fh]
  __int16 v20; // [rsp+7Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v22; // [rsp+D0h] [rbp+67h] BYREF
  int v23; // [rsp+E0h] [rbp+77h] BYREF
  const wchar_t *v24; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( !*((_QWORD *)this + 55) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL,
      v14);
  if ( *((_WORD *)a2 + 23) < 3u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v14);
  v4 = 0;
  v16 = *(_OWORD *)a2;
  v17 = 0LL;
  while ( v4 < *((_WORD *)a2 + 23) )
  {
    if ( v4 )
    {
      JsonEventReaderCEventInformation::DecodeTei(this, v18 + 64, (struct JsonEventReaderBase::FieldInfo *)&v16);
      if ( (v19 & 0x30000000) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3B3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v14);
    }
    else
    {
      JsonEventReaderCEventInformation::DecodeTei(
        this,
        *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
      + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6),
        (struct JsonEventReaderBase::FieldInfo *)&v16);
      if ( (v19 & 0x30000000) != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3AE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v14);
    }
    if ( v20 == 8 )
    {
      v13 = v17;
      if ( *((_QWORD *)&v17 + 1) != 6LL || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v17, L"Period", 6LL) )
      {
        if ( *((_QWORD *)&v17 + 1) != 9LL
          || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v13, L"MaxEvents", 9LL) )
        {
LABEL_27:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3CA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
            (const char *)0x87C51043LL,
            v14);
        }
        *(_DWORD *)(*((_QWORD *)this + 55) + 20LL) = *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v16,
                                                                  4u);
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)this + 55) + 16LL) = 60000
                                                   * *(_DWORD *)JsonEventReaderBase::ConsumePayload(
                                                                  this,
                                                                  (const struct JsonEventReaderBase::FieldInfo *)&v16,
                                                                  4u);
      }
    }
    else
    {
      if ( *((_QWORD *)&v17 + 1) != 4LL
        || v20 != 4
        || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v17, L"Mode", 4LL) )
      {
        goto LABEL_27;
      }
      v5 = *((unsigned int *)this + 15);
      v6 = *((_QWORD *)this + 8);
      if ( (_DWORD)v5 )
      {
        v7 = (_BYTE *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v6 + 1;
        *((_DWORD *)this + 15) = v5 - 1;
      }
      else
      {
        *((_QWORD *)this + 7) = 13LL;
        *((_QWORD *)this + 8) = v6 + v5;
        v14 = 1;
        v7 = 0LL;
        (*(void (**)(UtcJsonEtwReader *, __int128 *, __int128 *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
          this,
          &v16,
          &v17,
          L"[ERROR:ConsumePayload(%u)]");
      }
      LOBYTE(v6) = *v7;
      if ( *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_value_loop(v15, v6, 0LL) )
        *(_BYTE *)(*((_QWORD *)this + 55) + 24LL) = *(_BYTE *)Microsoft::Diagnostics::EventAggregationMode::_from_integral(
                                                                &v22,
                                                                v8);
    }
    ++v4;
  }
  if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 1) != 0 && (qword_180466360 & 1) == qword_180466360 )
  {
    v9 = (const wchar_t *)Microsoft::Diagnostics::EventAggregationMode::_to_string((Microsoft::Diagnostics::EventAggregationMode *)(*((_QWORD *)this + 55) + 24LL));
    v10 = *((_QWORD *)this + 55);
    v24 = v9;
    v22 = *(_DWORD *)(v10 + 20);
    v23 = *(_DWORD *)(v10 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v10,
      (__int64)&unk_18040E411,
      v11,
      v12,
      (__int64)&v23,
      (__int64)&v22,
      &v24);
  }
}
