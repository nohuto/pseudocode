/*
 * XREFs of ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180313080
 * Callers:
 *     <none>
 * Callees:
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18012C3CC (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x18012CA90 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x18014D4B4 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x18015AD04 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY03$$CB_W@Z @ 0x18018EB1C (--$-8_WU-$char_traits@_W@utl@@AEAY03$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::OnVisitArray(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int8 (__fastcall *v4)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *); // rax
  __int16 v5; // si
  __m128i v6; // [rsp+38h] [rbp-9h] BYREF
  __int128 v7; // [rsp+48h] [rbp+7h] BYREF
  __int128 v8; // [rsp+58h] [rbp+17h] BYREF
  __m128i v9; // [rsp+68h] [rbp+27h]
  int v10; // [rsp+80h] [rbp+3Fh]
  __int16 v11; // [rsp+84h] [rbp+43h]

  if ( (*((_BYTE *)this + 33) & 8) != 0
    && (*((_DWORD *)a2 + 10) & 0x10000000) != 0
    && *((_WORD *)a2 + 23) == 2
    && (v4 = *(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int128 *))(*(_QWORD *)this + 64LL),
        v8 = *(_OWORD *)a2,
        v9 = 0LL,
        v4(this, a2, &v8))
    && (v10 & 0x70000000) == 0
    && ((v5 = v11, v11 == 1) || v11 == 22 || v11 == 300)
    && (v6 = v9, utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[4],0>(&v6))
    && (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, __int128 *))(*(_QWORD *)this + 72LL))(this, &v8)
    && (v6 = v9, utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v6, L"Value")) )
  {
    v6 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v7, (__int128 *)a2, (char **)a2 + 2, 0xFFu);
    JsonEventReaderBase::VisitDictionary((__int64)this, (__int64)a2, v5, (__int64)&v8, (const unsigned __int8 *)&v6);
  }
  else
  {
    v6 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v7, (__int128 *)a2, (char **)a2 + 2, 0xFEu);
    JsonEventReaderBase::VisitArray(this, (__int64)a2, (__int128 *)v6.m128i_i8);
  }
}
