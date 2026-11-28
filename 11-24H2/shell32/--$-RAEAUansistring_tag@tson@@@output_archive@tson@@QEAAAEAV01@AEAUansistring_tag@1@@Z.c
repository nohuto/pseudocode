/*
 * XREFs of ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z @ 0x180204E8C
 * Callers:
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800884A8 (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x180088F24 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800891A4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@V?$nvp@AEAUansistring_tag@tson@@@2@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@1@Z @ 0x180204CE8 (--$process@V-$nvp@AEAG@tson@@V-$nvp@AEAUansistring_tag@tson@@@2@V-$nvp@AEAI@2@V-$nvp@AEAUstring_.c)
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z @ 0x180204E5C (--$-RV-$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@Uansistrin.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x1802917F0 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::ansistring_tag &>(
        tson::output_archive *this,
        __m128i *a2)
{
  void *v3; // rdi
  unsigned __int64 v4; // xmm0_8
  __m128i v6; // [rsp+20h] [rbp-38h]

  v6 = *a2;
  v3 = (void *)a2->m128i_i64[0];
  if ( tson::output_archive::write_type((tson::write_buffer **)this, a2->m128i_i64[0] == 0, 23) )
  {
    v4 = _mm_srli_si128(v6, 8).m128i_u64[0];
    tson::output_archive::write_string_bytes(this, v4, v3, v4);
  }
  return this;
}
