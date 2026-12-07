/*
 * XREFs of ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 * Callers:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAM@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAM@1@@Z
 *     ??$serialize@Voutput_archive@tson@@@test_data_dynamic@tip2@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

char __fastcall tson::write_buffer::push_back(tson::write_buffer *this, const void *a2, size_t a3)
{
  void *v6; // rcx
  size_t v7; // rsi
  char result; // al

  if ( *((_QWORD *)this + 260) - *((_QWORD *)this + 259) >= a3 || (result = tson::write_buffer::reserve(this, a3)) != 0 )
  {
    v6 = (void *)*((_QWORD *)this + 259);
    v7 = *((_QWORD *)this + 260) - (_QWORD)v6;
    if ( a3 )
    {
      if ( !v6 )
      {
        goto LABEL_9;
      }
      if ( a2 && v7 >= a3 )
      {
        memcpy_0(v6, a2, a3);
        goto LABEL_14;
      }
      memset_0(v6, 0, *((_QWORD *)this + 260) - (_QWORD)v6);
      if ( a2 )
      {
        if ( v7 >= a3 )
        {
          goto LABEL_14;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
LABEL_9:
        *(_DWORD *)_o__errno() = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_14:
    *((_QWORD *)this + 259) += a3;
    return 1;
  }
  return result;
}
