/*
 * XREFs of ??$DeserializeSimpleConvertTo@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1802E5EA0
 * Callers:
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009B190 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        char **a5)
{
  __m128i v5; // xmm0
  char **v7; // rdi
  char result; // al
  JsonValue *v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v13; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = *a3;
  v7 = a5;
  v12[0] = a3->m128i_i64[0];
  v12[1] = _mm_srli_si128(v5, 8).m128i_u64[0];
  JsonBuilder::find<>(a1, (__int64)&v13, a2, (__int64)v12);
  if ( v14 )
  {
    v9 = (JsonValue *)(*v13 + 4LL * v14);
    if ( *((_BYTE *)v9 + 7) != 0xF5 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x528,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v12[0]);
    }
    v16 = 0;
    v10 = JsonValue::Data(v9, &v16);
    v11 = v16;
    *v7 = v10;
    result = 1;
    v7[1] = (char *)(v11 >> 1);
  }
  else
  {
    if ( !a4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x520,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v12[0]);
    return 0;
  }
  return result;
}
