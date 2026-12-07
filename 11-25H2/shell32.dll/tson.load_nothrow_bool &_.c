/*
 * XREFs of ??$load_nothrow@AEA_N@tson@@YAXAEAVinput_archive@0@AEAV?$nvp@AEA_N@0@@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000000$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000$$QEAV?$nvp@AEAJ@1@@Z
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::load_nothrow<bool &>(__int64 a1, __int64 a2)
{
  char v2; // r8
  _BYTE *v4; // rdi
  __int64 v5; // rdx
  char *v6; // rax
  fc_tson::read_buffer *v7; // r8
  char v8; // cl

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v4 = *(_BYTE **)(a2 + 16);
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    LOBYTE(v5) = 10;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1, v5, 2147944029LL);
    v7 = *(fc_tson::read_buffer **)a1;
    v6 = *(char **)(*(_QWORD *)a1 + 8LL);
    if ( (unsigned __int64)v6 >= *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
    {
      *((_BYTE *)v7 + 24) = 1;
      return (char)v6;
    }
    v8 = *v6;
    *((_QWORD *)v7 + 1) = v6 + 1;
    LOBYTE(v6) = v8 != 0;
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  *v4 = (_BYTE)v6;
  return (char)v6;
}
