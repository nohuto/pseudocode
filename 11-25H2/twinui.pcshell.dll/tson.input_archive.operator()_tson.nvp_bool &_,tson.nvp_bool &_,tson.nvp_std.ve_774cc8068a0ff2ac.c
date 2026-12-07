/*
 * XREFs of ??$?RV?$nvp@AEA_N@tson@@V01@V?$nvp@AEAV?$vector@KV?$allocator@K@std@@@std@@@1@V?$nvp@AEAJ@1@V01@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAV?$vector@KV?$allocator@K@std@@@std@@@1@$$QEAV?$nvp@AEAJ@1@0@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_WinXMenuEnumerationTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$vector@KV?$allocator@K@std@@@std@@@2@V?$nvp@AEAJ@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$vector@KV?$allocator@K@std@@@std@@@1@$$QEAV?$nvp@AEAJ@1@0@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

tson::input_archive *__fastcall tson::input_archive::operator()<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::vector<unsigned long> &>,tson::nvp<long &>,tson::nvp<bool &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6)
{
  char v6; // r10
  bool *v10; // rdi
  __int64 v11; // rdx
  char *v12; // rax
  char v13; // cl
  bool v14; // al

  v6 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v6;
  v10 = *(bool **)(a2 + 16);
  if ( !tson::input_archive::search(this) )
  {
    v14 = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker(this, 10, -2147023267);
  v11 = *(_QWORD *)this;
  v12 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v12 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v13 = *v12;
    *(_QWORD *)(v11 + 8) = v12 + 1;
    v14 = v13 != 0;
LABEL_6:
    *v10 = v14;
    goto LABEL_7;
  }
  *(_BYTE *)(v11 + 24) = 1;
LABEL_7:
  tson::input_archive::process<tson::nvp<bool &>,tson::nvp<std::vector<unsigned long> &>,tson::nvp<long &>,tson::nvp<bool &>>(
    this,
    a3,
    a4,
    a5,
    a6);
  return this;
}
