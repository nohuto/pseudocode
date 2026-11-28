/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180065330
 * Callers:
 *     <none>
 * Callees:
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18005ADD0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005DD40 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800650FC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180065910 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?pop_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAXXZ @ 0x180067258 (-pop_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18010FA0C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18012C3CC (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012E994 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x18014D4B4 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x18015AD04 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BB@$$CB_W@Z @ 0x1801777C8 (--$-8_WU-$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x18018EB1C (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(UtcJsonEtwReader *this, __m128i *a2)
{
  unsigned __int32 v4; // r8d
  __int64 v5; // rsi
  char *v6; // r14
  __int64 v7; // r13
  __int64 v8; // r12
  size_t v9; // r9
  unsigned int v10; // r15d
  char *v11; // r8
  int v12; // r12d
  char *v13; // rdx
  __m128i v14; // xmm0
  char *v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // r8
  unsigned int v20; // ecx
  unsigned int v21; // edx
  int v22; // esi
  __int16 v23; // r8
  __int16 v24; // r9
  __int16 v25; // r10
  int v26; // r14d
  unsigned __int32 v27; // edx
  __int64 v28; // rax
  unsigned __int16 v29; // r14
  unsigned __int64 v30; // rdx
  char v31; // si
  __m128i v32; // xmm6
  const wchar_t *v33; // rax
  int v34; // r8d
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __m128i v39; // [rsp+38h] [rbp-49h] BYREF
  _BYTE v40[16]; // [rsp+48h] [rbp-39h] BYREF
  __m128i v41; // [rsp+58h] [rbp-29h] BYREF
  __int128 v42; // [rsp+68h] [rbp-19h]
  __int64 v43; // [rsp+78h] [rbp-9h]
  int v44; // [rsp+80h] [rbp-1h]
  __int16 v45; // [rsp+84h] [rbp+3h]
  __int16 v46; // [rsp+86h] [rbp+5h]
  __int16 v47; // [rsp+88h] [rbp+7h]
  __int16 v48; // [rsp+8Ah] [rbp+9h]
  int v49; // [rsp+E8h] [rbp+67h]
  char *v50; // [rsp+F0h] [rbp+6Fh]

  v4 = (unsigned __int32)a2[2].m128i_i32[2] >> 27;
  *((_DWORD *)this + 9) += ((unsigned __int32)a2[2].m128i_i32[2] >> 26) & 1;
  *((_DWORD *)this + 81) += v4 & 1;
  if ( (a2[2].m128i_i32[2] & 0x10000000) != 0 && a2[2].m128i_i16[7] == 2 )
  {
    v28 = a2[2].m128i_i64[0];
    v41 = *a2;
    v42 = 0LL;
    JsonEventReaderCEventInformation::DecodeTei(
      this,
      (char *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v28 + 32) << 6)),
      (struct JsonEventReaderBase::FieldInfo *)&v41);
    if ( (v44 & 0x70000000) == 0 )
    {
      v29 = v45;
      if ( v45 == 1 || v45 == 300 || v45 == 22 )
      {
        v39 = (__m128i)v42;
        if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(&v39) )
        {
          JsonEventReaderCEventInformation::DecodeTei(
            this,
            (char *)(v43 + 64),
            (struct JsonEventReaderBase::FieldInfo *)&v41);
          if ( *((_QWORD *)&v42 + 1) == 5LL
            && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v42, L"Value", 5LL) )
          {
            v30 = a2[1].m128i_u64[1];
            v31 = 0;
            if ( v30 <= 9 )
              goto LABEL_69;
            v35 = a2[1].m128i_i64[0];
            v36 = *(_QWORD *)v35 - 0x74007200610050LL;
            if ( *(_QWORD *)v35 == 0x74007200610050LL )
            {
              v36 = *(_QWORD *)(v35 + 8) - 0x74007800450041LL;
              if ( *(_QWORD *)(v35 + 8) == 0x74007800450041LL )
                v36 = *(unsigned __int16 *)(v35 + 16) - 95LL;
            }
            if ( v36 )
            {
LABEL_69:
              if ( v30 <= 5 )
                goto LABEL_31;
              v37 = a2[1].m128i_i64[0];
              v38 = *(_QWORD *)v37 - 0x74007200610050LL;
              if ( *(_QWORD *)v37 == 0x74007200610050LL )
                v38 = *(unsigned __int16 *)(v37 + 8) - 65LL;
              if ( v38
                || !UtcJsonEtwReader::IsExpectedFieldType(this, (const struct JsonEventReaderBase::FieldInfo *)a2) )
              {
                goto LABEL_31;
              }
              v39 = a2[1];
              if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                      &v39,
                                      L"PartA_Exts") )
              {
                v32 = *(__m128i *)((char *)this + 120);
                v31 = 1;
                goto LABEL_44;
              }
              v39 = a2[1];
              if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                      &v39,
                                      L"PartA_Tags") )
              {
                v33 = L"tags";
                v39.m128i_i64[1] = 4LL;
                v34 = (_DWORD)this + 104;
                goto LABEL_43;
              }
              v39 = a2[1];
              if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[17],0>(&v39) )
              {
LABEL_31:
                v32 = *(__m128i *)JsonEventReaderBase::AddContainer(
                                    (_DWORD)this,
                                    (unsigned int)v40,
                                    (_DWORD)a2,
                                    (int)a2 + 16,
                                    255);
                UtcJsonEtwReader::BeginDictionarySchema(
                  this,
                  (const struct JsonEventReaderBase::FieldInfo *)a2,
                  (const struct JsonEventReaderBase::FieldInfo *)&v41);
                goto LABEL_45;
              }
              v33 = L"ariaMD";
              v39.m128i_i64[1] = 6LL;
            }
            else
            {
              v33 = (const wchar_t *)(a2[1].m128i_i64[0] + 18);
              v39.m128i_i64[1] = v30 - 9;
            }
            v34 = (_DWORD)this + 120;
LABEL_43:
            v39.m128i_i64[0] = (__int64)v33;
            v31 = 1;
            v32 = *(__m128i *)JsonEventReaderBase::AddContainer(
                                (_DWORD)this,
                                (unsigned int)v40,
                                v34,
                                (unsigned int)&v39,
                                255);
LABEL_44:
            ++*((_DWORD *)this + 82);
LABEL_45:
            v39 = v32;
            JsonEventReaderBase::VisitDictionary(this, a2, v29, &v41, &v39);
            if ( v31 )
            {
              --*((_DWORD *)this + 82);
            }
            else if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) && *((_QWORD *)this + 39) )
            {
              std::deque<UtcJsonEtwReader::SchemaContext>::pop_back();
            }
            goto LABEL_20;
          }
        }
      }
    }
  }
  UtcJsonEtwReader::BeginArraySchema(this, (const struct JsonEventReaderBase::FieldInfo *)a2);
  if ( *((_DWORD *)this + 9) )
  {
    v14 = *a2;
  }
  else
  {
    v5 = *((_QWORD *)this + 5);
    if ( a2->m128i_i64[0] != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists(*((JsonBuilder **)this + 5));
    v6 = *(char **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * a2->m128i_u32[2] + 7) < 0xFEu )
      __int2c();
    if ( a2[1].m128i_i64[1] > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v7 = *(unsigned int *)(v5 + 8);
    v8 = a2[1].m128i_u32[2];
    v9 = 2 * v8;
    v49 = v7 + ((unsigned __int64)(2 * v8 + 15) >> 2);
    v10 = v49 + 2;
    if ( v49 + 2 <= (unsigned int)v7 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v5 + 12) < v10 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v5, v10);
      v9 = 2 * v8;
    }
    *(_DWORD *)(v5 + 8) = v10;
    v11 = *(char **)v5;
    v50 = v11;
    v12 = (*(_DWORD *)(*(_QWORD *)v5 + 4 * v7 + 4) ^ v8) & 0xFFFFFF;
    *(_DWORD *)&v11[4 * v7] = 0;
    *(_DWORD *)&v11[4 * v7 + 4] ^= v12;
    v11[4 * v7 + 7] = -2;
    v13 = (char *)a2[1].m128i_i64[0];
    if ( v6 != *(char **)v5 && v6 < v13 && v13 < &v6[4 * v7] )
      v13 += *(_QWORD *)v5 - (_QWORD)v6;
    memcpy_0(&v11[4 * v7 + 12], v13, v9);
    v39.m128i_i64[0] = v5;
    v39.m128i_i32[2] = v7;
    v14 = v39;
    *(_DWORD *)&v50[4 * v7 + 8] = v49;
    v15 = *(char **)v5;
    v16 = **(_DWORD **)v5;
    *(_DWORD *)&v15[4 * v49 + 4] &= 0xFF000000;
    v15[4 * v49 + 7] = -3;
    *(_DWORD *)&v15[4 * v49] = v16;
    *(_DWORD *)v15 = v49;
    v17 = a2->m128i_u32[2];
    v18 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v17 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4 * v17 + 8) = v7;
    v19 = *(char **)v5;
    *(_DWORD *)&v19[4 * v7] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v18);
    *(_DWORD *)&v19[4 * v18] = v7;
  }
  v20 = a2[2].m128i_u32[2];
  v21 = v20;
  v22 = a2[3].m128i_u16[0];
  v23 = a2[3].m128i_i16[1];
  v24 = a2[2].m128i_i16[7];
  v25 = a2[2].m128i_i16[6];
  v41.m128i_i64[0] = v14.m128i_i64[0];
  v41.m128i_i64[1] = _mm_srli_si128(v14, 8).m128i_u64[0];
  if ( (v20 & 0x20000000) != 0 )
    v21 = v20 & 0x50000000 | 0x8FFFFFFF;
  v43 = a2[2].m128i_i64[0];
  v45 = v25;
  v44 = v21 ^ (v21 ^ v20) & 0xFFFFFFF;
  v46 = v24;
  v26 = 0;
  v47 = 0;
  v48 = v23;
  v42 = 0LL;
  if ( (v44 & 0x10000000) != 0 )
  {
    if ( v22 )
    {
      do
      {
        if ( *((_DWORD *)this + 14) )
          break;
        (*(void (__fastcall **)(UtcJsonEtwReader *, __m128i *))(*(_QWORD *)this + 40LL))(this, &v41);
        ++v26;
      }
      while ( v26 != v22 );
    }
  }
  else if ( v22 )
  {
    do
    {
      if ( *((_DWORD *)this + 14) )
        break;
      (*(void (__fastcall **)(UtcJsonEtwReader *, __m128i *))(*(_QWORD *)this + 48LL))(this, &v41);
      ++v26;
    }
    while ( v26 != v22 );
  }
  UtcJsonEtwReader::EndArraySchema(this);
LABEL_20:
  v27 = (unsigned __int32)a2[2].m128i_i32[2] >> 27;
  *((_DWORD *)this + 9) -= ((unsigned __int32)a2[2].m128i_i32[2] >> 26) & 1;
  *((_DWORD *)this + 81) -= v27 & 1;
}
