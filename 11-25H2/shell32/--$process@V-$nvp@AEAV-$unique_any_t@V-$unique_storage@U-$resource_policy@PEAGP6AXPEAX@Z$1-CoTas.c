/*
 * XREFs of ??$process@V?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x180555B38
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180555CD8 (--$serialize@Voutput_archive@tson@@@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAA.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1805EC060 (--$serialize@Voutput_archive@tson@@@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QE.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?make_string_tag@tson@@YA?AUstring_tag@1@PEBG@Z @ 0x18022A210 (-make_string_tag@tson@@YA-AUstring_tag@1@PEBG@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x180290E44 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __m128i *string_tag; // rax
  void *v5; // rdi
  __int64 v6; // xmm0_8
  __m128i v7; // [rsp+20h] [rbp-58h]
  _BYTE v8[72]; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  string_tag = (__m128i *)tson::make_string_tag((__int64)v8, **(_QWORD **)(a2 + 16));
  v7 = *string_tag;
  v5 = (void *)string_tag->m128i_i64[0];
  if ( tson::output_archive::write_type((tson::write_buffer **)this, string_tag->m128i_i64[0] == 0, 24) )
  {
    v6 = _mm_srli_si128(v7, 8).m128i_u64[0];
    tson::output_archive::write_string_bytes(this, v6, v5, 2 * v6);
  }
}
