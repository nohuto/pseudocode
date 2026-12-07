/*
 * XREFs of ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z
 * Callers:
 *     ??$?RV?$nvp@AEA_N@tson@@V01@V01@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@00@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z
 *     ??$serialize@Vinput_archive@tson@@@_tip_CallDashboardExtensionTIP@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<bool &>(tson::input_archive *a1, _BYTE *a2)
{
  __int64 v4; // r8
  char *v5; // rax
  char v6; // cl

  if ( tson::input_archive::search(a1) )
  {
    tson::input_archive::consume_expected_marker(a1, 10, -2147023267);
    v4 = *(_QWORD *)a1;
    v5 = *(char **)(*(_QWORD *)a1 + 8LL);
    if ( (unsigned __int64)v5 >= *(_QWORD *)(*(_QWORD *)a1 + 16LL) )
    {
      *(_BYTE *)(v4 + 24) = 1;
      return (char)v5;
    }
    v6 = *v5;
    *(_QWORD *)(v4 + 8) = v5 + 1;
    LOBYTE(v5) = v6 != 0;
  }
  else
  {
    LOBYTE(v5) = 0;
  }
  *a2 = (_BYTE)v5;
  return (char)v5;
}
