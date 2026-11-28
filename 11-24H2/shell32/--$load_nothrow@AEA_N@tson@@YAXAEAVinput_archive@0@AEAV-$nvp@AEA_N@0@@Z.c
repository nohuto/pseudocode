/*
 * XREFs of ??$load_nothrow@AEA_N@tson@@YAXAEAVinput_archive@0@AEAV?$nvp@AEA_N@0@@Z @ 0x18013FE64
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x180140008 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1802196D0 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@@inp.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall tson::load_nothrow<bool &>(__int64 a1, __int64 a2)
{
  char v2; // r8
  _BYTE *v4; // rdi
  char *v5; // rax
  fc_tson::read_buffer *v6; // r8
  char v7; // cl

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v4 = *(_BYTE **)(a2 + 16);
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1);
    v6 = *(fc_tson::read_buffer **)a1;
    v5 = *(char **)(*(_QWORD *)a1 + 8LL);
    if ( (unsigned __int64)v5 >= *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
    {
      *((_BYTE *)v6 + 24) = 1;
      return (char)v5;
    }
    v7 = *v5;
    *((_QWORD *)v6 + 1) = v5 + 1;
    LOBYTE(v5) = v7 != 0;
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  *v4 = (_BYTE)v5;
  return (char)v5;
}
