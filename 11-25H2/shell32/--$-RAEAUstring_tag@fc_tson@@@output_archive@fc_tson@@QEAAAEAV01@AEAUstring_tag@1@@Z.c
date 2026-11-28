/*
 * XREFs of ??$?RAEAUstring_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUstring_tag@1@@Z @ 0x1802D6F5C
 * Callers:
 *     ?serialize_config@?$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDPEBGI11PEBQEBG3@Z @ 0x1802FCEBC (-serialize_config@-$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEB.c)
 * Callees:
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180270C58 (-write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z @ 0x1802FD720 (-write_string_bytes@output_archive@fc_tson@@AEAAX_KPEAX0@Z.c)
 */

fc_tson::output_archive *__fastcall fc_tson::output_archive::operator()<fc_tson::string_tag &>(
        fc_tson::output_archive *this,
        __m128i *a2)
{
  void *v3; // rdi
  unsigned __int64 v4; // xmm0_8
  __m128i v6; // [rsp+20h] [rbp-38h]

  v6 = *a2;
  v3 = (void *)a2->m128i_i64[0];
  if ( fc_tson::output_archive::write_type((__int64)this, a2->m128i_i64[0] == 0, 24) )
  {
    v4 = _mm_srli_si128(v6, 8).m128i_u64[0];
    fc_tson::output_archive::write_string_bytes(this, v4, v3, 2 * v4);
  }
  return this;
}
