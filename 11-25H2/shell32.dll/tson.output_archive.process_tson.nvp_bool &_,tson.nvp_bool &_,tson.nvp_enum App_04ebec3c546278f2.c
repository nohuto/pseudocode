/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  __int64 v10; // r8
  char v11; // dl
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a2, a3);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a3, v10);
  v11 = *(_BYTE *)(a4 + 8);
  *(_QWORD *)this = *(_QWORD *)a4;
  *((_BYTE *)this + 8) = v11;
  tson::output_archive::saveValue((void ***)this, **(_DWORD **)(a4 + 16));
  v12 = *a5;
  *((_BYTE *)this + 8) = *((_BYTE *)a5 + 8);
  *(_QWORD *)this = v12;
  tson::output_archive::saveValue((void ***)this, *(_DWORD *)a5[2]);
  v13 = *a6;
  *((_BYTE *)this + 8) = *((_BYTE *)a6 + 8);
  *(_QWORD *)this = v13;
  tson::output_archive::saveValue((void ***)this, *(_DWORD *)a6[2]);
  v14 = *a7;
  *((_BYTE *)this + 8) = *((_BYTE *)a7 + 8);
  *(_QWORD *)this = v14;
  tson::output_archive::saveValue((void ***)this, *(_DWORD *)a7[2]);
}
