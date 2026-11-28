/*
 * XREFs of ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1802B31C8
 * Callers:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1802B3284 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_ea_1802B3284.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802D9888 (--$serialize@Voutput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVoutput_archive@tson@@@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z @ 0x18035CA80 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V12@@o.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z @ 0x180290E44 (-write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z.c)
 */

void __fastcall tson::output_archive::process<tson::nvp<std::wstring &>>(tson::output_archive *this, __int64 a2)
{
  char v2; // r8
  _QWORD *v4; // rbx
  __int64 v5; // rsi

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD **)(a2 + 16);
  v5 = v4[2];
  if ( v5 )
  {
    if ( v4[3] > 7uLL )
      v4 = (_QWORD *)*v4;
  }
  else
  {
    v4 = 0LL;
  }
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v4 == 0LL, 24) )
    tson::output_archive::write_string_bytes(this, v5, v4, 2 * v5);
}
