/*
 * XREFs of ??$write_value@H@output_archive@tson@@AEAAX_NW4archive_marker@details@1@H@Z
 * Callers:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     _invalid_parameter_noinfo
 *     memset_0
 */

void __fastcall tson::output_archive::write_value<int>(__int64 a1, char a2, __int64 a3, int a4)
{
  __int64 v6; // rdx
  tson::write_buffer *v7; // rbx
  _DWORD *v8; // rcx
  size_t v9; // r8

  if ( tson::output_archive::write_type(a1, a2, 15) )
  {
    v7 = *(tson::write_buffer **)(a1 + 144);
    if ( *((_QWORD *)v7 + 260) - *((_QWORD *)v7 + 259) >= 4uLL || tson::write_buffer::reserve(v7, 4uLL) )
    {
      v8 = (_DWORD *)*((_QWORD *)v7 + 259);
      v9 = *((_QWORD *)v7 + 260) - (_QWORD)v8;
      if ( v8 )
      {
        if ( v9 >= 4 )
        {
          *v8 = a4;
          goto LABEL_6;
        }
        memset_0(v8, 0, v9);
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(0LL, v6, v9) = 22;
      }
      invalid_parameter_noinfo();
LABEL_6:
      *((_QWORD *)v7 + 259) += 4LL;
    }
  }
}
