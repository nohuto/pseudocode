/*
 * XREFs of ??$process@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x1801FE684
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V52@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@22222$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@3$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801FE7E4 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAI@2@V-$nvp@AEAH@2@V42@V42@V42@V42@V42@V_ea_1801FE7E4.c)
 * Callees:
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x1800EDFA8 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800EE058 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<std::string &>>(tson::output_archive *this, __int64 a2)
{
  char v2; // r8
  _QWORD *v4; // rbx
  rsize_t v5; // rsi

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD **)(a2 + 16);
  v5 = v4[2];
  if ( v5 )
  {
    if ( v4[3] > 0xFuLL )
      v4 = (_QWORD *)*v4;
  }
  else
  {
    v4 = 0LL;
  }
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v4 == 0LL, 23) )
    tson::output_archive::write_string_bytes(this, v5, v4, v5);
}
