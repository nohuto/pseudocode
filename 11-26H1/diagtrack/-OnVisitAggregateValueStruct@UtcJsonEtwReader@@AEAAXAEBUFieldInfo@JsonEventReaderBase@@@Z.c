/*
 * XREFs of ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005C500
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180063F10 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@D@@@Z @ 0x18000CD7C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180047040 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_is_valid@FieldAggregationMode@Diagnostics@Microsoft@@SA_NE@Z @ 0x18005A774 (-_is_valid@FieldAggregationMode@Diagnostics@Microsoft@@SA_NE@Z.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18005ADD0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x18005B1A0 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005B730 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005DD40 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18005DE70 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801E93F0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UtcJsonEtwReader::OnVisitAggregateValueStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  char v4; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *v7; // rdi
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rsi
  unsigned __int64 v12; // r8
  char *v13; // rdi
  char v14; // r13
  unsigned __int16 v15; // r15
  __int64 v16; // r12
  __int64 v17; // r9
  __int64 v18; // r8
  int v19; // ecx
  __int16 v20; // dx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  _DWORD *v25; // rax
  int v26; // ecx
  unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  const wchar_t *v29; // rcx
  __int128 *v30; // rcx
  __int64 v31; // rax
  __int64 *v32; // r11
  __int128 *v33; // rdx
  __int64 v34; // r9
  __int32 v35; // r14d
  __int64 v36; // rcx
  __int64 v37; // r10
  int v38; // r15d
  unsigned __int32 i; // r8d
  __int64 v40; // r9
  __int64 v41; // rdi
  __int128 *v42; // r10
  unsigned __int8 *v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  const wchar_t *v47; // rax
  __int128 *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  bool is_valid; // al
  char v52; // cl
  bool v53; // zf
  int v54; // [rsp+20h] [rbp-E0h]
  char v55[16]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v56; // [rsp+70h] [rbp-90h] BYREF
  __int128 v57; // [rsp+80h] [rbp-80h] BYREF
  __int128 v58; // [rsp+90h] [rbp-70h] BYREF
  __int128 v59; // [rsp+A0h] [rbp-60h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  const wchar_t *v61; // [rsp+B8h] [rbp-48h] BYREF
  void **v62; // [rsp+C0h] [rbp-40h] BYREF
  void *lpMem; // [rsp+C8h] [rbp-38h]
  __int64 v64; // [rsp+D0h] [rbp-30h]
  char v65; // [rsp+D8h] [rbp-28h]
  const char *v66; // [rsp+E0h] [rbp-20h]
  __int64 v67; // [rsp+E8h] [rbp-18h]
  int v68; // [rsp+F0h] [rbp-10h]
  char v69; // [rsp+F8h] [rbp-8h]
  __m128i v70; // [rsp+100h] [rbp+0h]
  __int128 v71; // [rsp+110h] [rbp+10h] BYREF
  __int128 v72; // [rsp+120h] [rbp+20h]
  __int128 v73; // [rsp+130h] [rbp+30h] BYREF
  __int128 *v74; // [rsp+140h] [rbp+40h]
  unsigned __int64 v75; // [rsp+148h] [rbp+48h]
  __int128 v76; // [rsp+150h] [rbp+50h]
  __int64 v77; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( !*((_QWORD *)this + 56) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x299,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51042LL,
      v54);
  if ( *((_WORD *)a2 + 23) < 3u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v54);
  v57 = *(_OWORD *)a2;
  v58 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                 + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v57);
  if ( (DWORD2(v59) & 0x30000000) != 0
    || WORD6(v59) != 300 && WORD6(v59) != 22
    || *((_QWORD *)&v58 + 1) != 4LL
    || (v53 = (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v58, L"Name", 4LL) == 0, v4 = 0, !v53) )
  {
    v4 = 1;
  }
  if ( v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v54);
  v5 = *((unsigned int *)this + 15);
  v6 = *((_QWORD *)this + 8);
  if ( (unsigned int)v5 < 2 )
  {
    v7 = 0LL;
    *((_QWORD *)this + 8) = v6 + v5;
    *((_QWORD *)this + 7) = 13LL;
    v54 = 2;
    (*(void (**)(UtcJsonEtwReader *, __int128 *, __int128 *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
      this,
      &v57,
      &v58,
      L"[ERROR:ConsumePayload(%u)]");
  }
  else
  {
    v7 = (unsigned __int16 *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v6 + 2;
    *((_DWORD *)this + 15) = v5 - 2;
  }
  if ( !v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v54);
  v8 = *v7;
  if ( (unsigned __int16)v8 <= 1u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2AC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v54);
  v9 = *((unsigned int *)this + 15);
  v10 = *((_QWORD *)this + 8);
  if ( (unsigned int)v9 < (unsigned int)v8 )
  {
    v11 = 0LL;
    *((_QWORD *)this + 8) = v10 + v9;
    *((_QWORD *)this + 7) = 13LL;
    v54 = v8;
    (*(void (**)(UtcJsonEtwReader *, __int128 *, __int128 *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
      this,
      &v57,
      &v58,
      L"[ERROR:ConsumePayload(%u)]");
  }
  else
  {
    v11 = *((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = v8 + v10;
    *((_DWORD *)this + 15) = v9 - v8;
  }
  v12 = v8;
  v13 = 0LL;
  if ( !v11 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v54);
  v71 = 0LL;
  v72 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v71, v11, v12 >> 1);
  v55[0] = 0;
  v14 = 1;
  v15 = 1;
  v16 = -1LL;
  while ( v15 < *((_WORD *)a2 + 23) )
  {
    v17 = v59 + 64;
    v18 = ((__int64)v59 + 64 - *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)) >> 6;
    if ( (*(_BYTE *)(v59 + 72) & 1) == 0 && (unsigned int)v18 < *((_DWORD *)this + 22) )
    {
      v19 = *(_DWORD *)(v59 + 80);
      v20 = -1;
      if ( (unsigned int)(v19 - 3) <= 5 )
      {
        v21 = v19 - 3;
        if ( v21 && (v22 = v21 - 1) != 0 )
        {
          v23 = v22 - 1;
          if ( v23 && (v24 = v23 - 1) != 0 )
          {
            if ( (unsigned int)(v24 - 1) <= 1 && *((_DWORD *)this + 15) >= 4u )
            {
              v25 = (_DWORD *)*((_QWORD *)this + 8);
              if ( v25 )
              {
                if ( *v25 <= 0xFFFFu )
                  goto LABEL_28;
                v20 = -1;
              }
            }
          }
          else if ( *((_DWORD *)this + 15) >= 2u )
          {
            v25 = (_DWORD *)*((_QWORD *)this + 8);
            if ( v25 )
LABEL_28:
              v20 = *(_WORD *)v25;
          }
        }
        else if ( *((_DWORD *)this + 15) )
        {
          v43 = (unsigned __int8 *)*((_QWORD *)this + 8);
          if ( v43 )
            v20 = *v43;
        }
      }
      *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v18) = v20;
    }
    v26 = *(_DWORD *)(v17 + 8);
    v27 = (unsigned __int16 *)(v17 + 34);
    if ( (v26 & 1) == 0 )
      v27 = (unsigned __int16 *)(v17 + 20);
    JsonEventReaderBase::DecodeTeiImpl(
      this,
      *((_DWORD *)this + 22),
      *((const unsigned __int16 **)this + 10),
      *(const wchar_t **)v17,
      (const void *)v17,
      *(_DWORD *)(v17 + 60),
      *(_WORD *)(v17 + 16),
      *v27,
      v26,
      *(_WORD *)(v17 + 58),
      *(_WORD *)(v17 + 56),
      (struct JsonEventReaderBase::FieldInfo *)&v57);
    if ( (DWORD2(v59) & 0x30000000) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2BA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
        (const char *)0x87C51043LL,
        v54);
    if ( *((_QWORD *)&v58 + 1) == 5LL )
    {
      v28 = 5LL;
      v29 = L"Value";
      while ( v28 )
      {
        if ( *(const wchar_t *)((char *)v29 + v58 - (_QWORD)L"Value") != *v29 )
          goto LABEL_38;
        --v28;
        ++v29;
      }
      v55[0] = 1;
      v30 = &v71;
      if ( *((_QWORD *)&v72 + 1) > 7uLL )
        v30 = (__int128 *)v71;
      v31 = -1LL;
      do
        ++v31;
      while ( *((_WORD *)v30 + v31) );
      v73 = *(_OWORD *)((char *)this + 200);
      v74 = v30;
      v75 = v31;
      v76 = v59;
      v77 = v60;
      UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v73);
    }
    else
    {
LABEL_38:
      if ( *((_QWORD *)&v58 + 1) != 4LL
        || WORD6(v59) != 4
        || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v58, L"Mode", 4LL) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2CE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)0x87C51043LL,
          v54);
      }
      v49 = *((unsigned int *)this + 15);
      v50 = *((_QWORD *)this + 8);
      if ( (_DWORD)v49 )
      {
        v13 = (char *)*((_QWORD *)this + 8);
        *((_QWORD *)this + 8) = v50 + 1;
        *((_DWORD *)this + 15) = v49 - 1;
      }
      else
      {
        *((_QWORD *)this + 8) = v50 + v49;
        *((_QWORD *)this + 7) = 13LL;
        v54 = 1;
        (*(void (**)(UtcJsonEtwReader *, __int128 *, __int128 *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
          this,
          &v57,
          &v58,
          L"[ERROR:ConsumePayload(%u)]");
      }
      is_valid = Microsoft::Diagnostics::FieldAggregationMode::_is_valid(*v13, v50);
      v52 = *v13;
      v13 = 0LL;
      if ( is_valid )
        v14 = v52;
    }
    ++v15;
  }
  if ( !v55[0] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)0x87C51043LL,
      v54);
  v32 = (__int64 *)*((_QWORD *)this + 5);
  v33 = &v71;
  if ( *((_QWORD *)&v72 + 1) > 7uLL )
    v33 = (__int128 *)v71;
  do
    ++v16;
  while ( *((_WORD *)v33 + v16) );
  if ( *((__int64 **)this + 25) != v32 )
    __int2c();
  v34 = *((unsigned int *)this + 52);
  v35 = 0;
  if ( *((_DWORD *)v32 + 2) )
  {
    v36 = *v32;
    if ( *(_BYTE *)(*v32 + 4 * v34 + 7) >= 0xFEu )
    {
      v37 = (unsigned int)v34 + ((2 * (*(_DWORD *)(v36 + 4 * v34 + 4) & 0xFFFFFFu) + 15) >> 2);
      v38 = *(_DWORD *)(v36 + 4 * v34 + 8);
      if ( (_DWORD)v37 != v38 )
      {
        for ( i = *(_DWORD *)(v36 + 4 * v37); ; i = *(_DWORD *)v40 )
        {
          v40 = v36 + 4LL * i;
          if ( *(_BYTE *)(v40 + 7) != 0xFD && (*(_DWORD *)(v40 + 4) & 0xFFFFFF) == v16 )
            break;
LABEL_64:
          if ( i == v38 )
            goto LABEL_68;
        }
        v41 = v16;
        v42 = v33;
        while ( v41 )
        {
          if ( *(_WORD *)((char *)v42 + v40 - (_QWORD)v33 + 12) != *(_WORD *)v42 )
            goto LABEL_64;
          --v41;
          v42 = (__int128 *)((char *)v42 + 2);
        }
        v35 = i;
      }
    }
  }
LABEL_68:
  v56.m128i_i64[0] = *((_QWORD *)this + 5);
  v56.m128i_i32[2] = v35;
  v70 = v56;
  UtcJsonEtwReader::StoreAggregateFieldData((__int64)this, &v56, v14);
  if ( dword_1804793B8 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
  {
    lpMem = 0LL;
    v64 = 0LL;
    v65 = 0;
    v66 = "\r\n";
    v67 = 2LL;
    v68 = 2;
    v69 = 0;
    v62 = &UtcJsonRenderer::`vftable';
    JsonRenderer::Render((JsonRenderer *)&v62);
    std::string::string((__int64)&v73, v56.m128i_i64[0], v56.m128i_i64[1]);
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
    {
      v47 = (const wchar_t *)&v73;
      if ( v75 > 0xF )
        v47 = (const wchar_t *)v73;
      v61 = v47;
      v55[0] = v14;
      v48 = &v71;
      if ( *((_QWORD *)&v72 + 1) > 7uLL )
        v48 = (__int128 *)v71;
      v56.m128i_i64[0] = (__int64)v48;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapSz<char>>(
        v44,
        (__int64)&unk_180421229,
        v45,
        v46,
        (const wchar_t **)&v56,
        (__int64)v55,
        &v61);
    }
    std::string::_Tidy_deallocate(&v73);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
  }
  std::wstring::_Tidy_deallocate(&v71);
}
