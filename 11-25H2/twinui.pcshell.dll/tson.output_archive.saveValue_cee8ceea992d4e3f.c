/*
 * XREFs of ?saveValue@output_archive@tson@@QEAAXI@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_TouchGestureTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     _invalid_parameter_noinfo
 *     memset_0
 */

void __fastcall tson::output_archive::saveValue(tson::output_archive *this, int a2)
{
  __int64 v4; // rdx
  tson::write_buffer *v5; // rbx
  _DWORD *v6; // rcx
  size_t v7; // r8

  if ( tson::output_archive::write_type((__int64)this, a2 == 0, 16) )
  {
    v5 = (tson::write_buffer *)*((_QWORD *)this + 18);
    if ( *((_QWORD *)v5 + 260) - *((_QWORD *)v5 + 259) >= 4uLL || tson::write_buffer::reserve(v5, 4uLL) )
    {
      v6 = (_DWORD *)*((_QWORD *)v5 + 259);
      v7 = *((_QWORD *)v5 + 260) - (_QWORD)v6;
      if ( v6 )
      {
        if ( v7 >= 4 )
        {
          *v6 = a2;
LABEL_10:
          *((_QWORD *)v5 + 259) += 4LL;
          return;
        }
        memset_0(v6, 0, v7);
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(0LL, v4, v7) = 22;
      }
      invalid_parameter_noinfo();
      goto LABEL_10;
    }
  }
}
