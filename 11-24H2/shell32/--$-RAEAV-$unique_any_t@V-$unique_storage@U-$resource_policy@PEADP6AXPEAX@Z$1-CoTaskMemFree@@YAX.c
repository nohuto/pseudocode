/*
 * XREFs of ??$?RAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@output_archive@tson@@QEAAAEAV01@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18028EE04
 * Callers:
 *     ??$?RAEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@output_archive@tson@@QEAAAEAV01@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z @ 0x180216860 (--$-RAEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?make_string_tag@tson@@YA?AUansistring_tag@1@PEBD@Z @ 0x18022E078 (-make_string_tag@tson@@YA-AUansistring_tag@1@PEBD@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x1802917F0 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>(
        tson::output_archive *this,
        __int64 *a2)
{
  __m128i *string_tag; // rax
  void *v4; // rdi
  unsigned __int64 v5; // xmm0_8
  __m128i v7; // [rsp+20h] [rbp-58h]
  _BYTE v8[72]; // [rsp+30h] [rbp-48h] BYREF

  string_tag = (__m128i *)tson::make_string_tag((__int64)v8, *a2);
  v7 = *string_tag;
  v4 = (void *)string_tag->m128i_i64[0];
  if ( tson::output_archive::write_type((tson::write_buffer **)this, string_tag->m128i_i64[0] == 0, 23) )
  {
    v5 = _mm_srli_si128(v7, 8).m128i_u64[0];
    tson::output_archive::write_string_bytes(this, v5, v4, v5);
  }
  return this;
}
