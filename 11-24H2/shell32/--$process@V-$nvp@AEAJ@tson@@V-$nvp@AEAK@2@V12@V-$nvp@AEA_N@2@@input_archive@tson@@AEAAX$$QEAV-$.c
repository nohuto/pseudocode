/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAK@2@V12@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAK@1@0$$QEAV?$nvp@AEA_N@1@@Z @ 0x18044F844
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@V?$nvp@AEAK@2@V32@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAK@1@10@Z @ 0x18044F8EC (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAJ@2@V-$nvp@AEAK@2@V32@V12@@input_archive@tson@@AEAAX.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013FDC4 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x1802B1A1C (--$process@V-$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<long &>,tson::nvp<unsigned long &>,tson::nvp<long &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v8; // dl
  _BYTE *v9; // rbx
  __int64 v10; // r8
  char *v11; // rax
  char v12; // cl

  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a2);
  tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, a3);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a4);
  v8 = *(_BYTE *)(a5 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a5;
  *((_BYTE *)this + 24) = v8;
  v9 = *(_BYTE **)(a5 + 16);
  if ( !tson::input_archive::search(this) )
  {
    LOBYTE(v11) = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
  v10 = *(_QWORD *)this;
  v11 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v11 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v12 = *v11;
    *(_QWORD *)(v10 + 8) = v11 + 1;
    LOBYTE(v11) = v12 != 0;
LABEL_6:
    *v9 = (_BYTE)v11;
    return (char)v11;
  }
  *(_BYTE *)(v10 + 24) = 1;
  return (char)v11;
}
