/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080
 * Callers:
 *     <none>
 * Callees:
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F540 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x180056AC4 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180057400 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057568 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     StartsWith @ 0x1800DB0C0 (StartsWith.c)
 *     ?IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EB810 (-IsExpectedFieldType@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1800EDEC4 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x18010E204 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BK@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BK@$$CB_W@Z @ 0x180133888 (--$-8_WU-$char_traits@_W@utl@@AEAY0BK@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x18015C090 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18018254C (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x18018C9D0 (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BB@$$CB_W@Z @ 0x18018CA60 (--$-8_WU-$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(UtcJsonEtwReader *this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v4; // r8d
  unsigned int v5; // ecx
  __int64 v6; // rax
  unsigned __int16 v7; // r14
  __int128 *v8; // rsi
  char v9; // r15
  char v10; // al
  char *v11; // rcx
  char **v12; // r9
  __int128 v13; // xmm6
  char *v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int128 v17; // [rsp+38h] [rbp-29h] BYREF
  __int128 v18; // [rsp+48h] [rbp-19h] BYREF
  __int128 v19; // [rsp+58h] [rbp-9h] BYREF
  __int128 v20; // [rsp+68h] [rbp+7h]
  __int64 v21; // [rsp+78h] [rbp+17h]
  int v22; // [rsp+80h] [rbp+1Fh]
  unsigned __int16 v23; // [rsp+84h] [rbp+23h]

  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 81) += v4 & 1;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_2;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_2;
  v6 = *((_QWORD *)a2 + 4);
  v19 = *(_OWORD *)a2;
  v20 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    *(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v6 + 32) << 6),
    (struct JsonEventReaderBase::FieldInfo *)&v19);
  if ( (v22 & 0x70000000) != 0 )
    goto LABEL_2;
  v7 = v23;
  if ( v23 != 1 && v23 != 300 && v23 != 22 )
    goto LABEL_2;
  v17 = v20;
  if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(&v17)
    || (JsonEventReaderCEventInformation::DecodeTei(this, v21 + 64, (struct JsonEventReaderBase::FieldInfo *)&v19),
        v17 = v20,
        !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(&v17, L"Value")) )
  {
LABEL_2:
    UtcJsonEtwReader::BeginArraySchema(this, a2);
    v17 = *JsonEventReaderBase::AddContainer((__int64)this, &v18, (__int64)a2, (char **)a2 + 2, 0xFEu);
    JsonEventReaderBase::VisitArray(this, a2, &v17);
    UtcJsonEtwReader::EndArraySchema(this);
    goto LABEL_3;
  }
  *((_QWORD *)&v17 + 1) = 9LL;
  v8 = (__int128 *)((char *)a2 + 16);
  *(_QWORD *)&v17 = L"PartAExt_";
  v9 = 0;
  v10 = StartsWith((char *)a2 + 16, &v17);
  v11 = (char *)a2 + 16;
  if ( v10 )
  {
    v9 = 1;
    v12 = (char **)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(v11, &v17, 9LL);
LABEL_22:
    v14 = (char *)this + 120;
    goto LABEL_23;
  }
  *((_QWORD *)&v17 + 1) = 5LL;
  *(_QWORD *)&v17 = L"PartA";
  if ( (unsigned __int8)StartsWith(v11, &v17) && UtcJsonEtwReader::IsExpectedFieldType(this, a2) )
  {
    v17 = *v8;
    if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(
                            &v17,
                            L"PartA_Exts") )
    {
      v13 = *(_OWORD *)((char *)this + 120);
      v9 = 1;
LABEL_24:
      ++*((_DWORD *)this + 82);
      goto LABEL_26;
    }
    v17 = *v8;
    if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[26],0>(
                            &v17,
                            L"PartA_Tags") )
    {
      *((_QWORD *)&v17 + 1) = 4LL;
      *(_QWORD *)&v17 = L"tags";
      v14 = (char *)this + 104;
      v9 = 1;
      v12 = (char **)&v17;
LABEL_23:
      v13 = *JsonEventReaderBase::AddContainer((__int64)this, &v18, (__int64)v14, v12, 0xFFu);
      goto LABEL_24;
    }
    v17 = *v8;
    if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[17],0>(&v17) )
    {
      *((_QWORD *)&v17 + 1) = 6LL;
      *(_QWORD *)&v17 = L"ariaMD";
      v12 = (char **)&v17;
      v9 = 1;
      goto LABEL_22;
    }
  }
  v13 = *JsonEventReaderBase::AddContainer((__int64)this, &v18, (__int64)a2, (char **)a2 + 2, 0xFFu);
  UtcJsonEtwReader::BeginDictionarySchema(this, a2, (const struct JsonEventReaderBase::FieldInfo *)&v19);
LABEL_26:
  v17 = v13;
  JsonEventReaderBase::VisitDictionary(this, a2, v7, &v19, &v17);
  if ( v9 )
  {
    --*((_DWORD *)this + 82);
  }
  else if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 82) )
  {
    v15 = *((_QWORD *)this + 39);
    if ( v15 )
    {
      v16 = v15 - 1;
      *((_QWORD *)this + 39) = v16;
      if ( !v16 )
        *((_QWORD *)this + 38) = 0LL;
    }
  }
LABEL_3:
  v5 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v5 >> 26) & 1;
  *((_DWORD *)this + 81) -= (v5 >> 27) & 1;
}
