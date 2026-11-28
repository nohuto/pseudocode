/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAI@2@V?$nvp@AEAH@2@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V52@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAH@1@22222$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@3$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801FE7E4
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801FEADC (--$serialize@Voutput_archive@tson@@@_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Pers.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800E7C5C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1800E86F4 (--$process@V-$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x1801A623C (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@@Z @ 0x1801FE684 (--$process@V-$nvp@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@tson@@@outpu.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<std::string &>,tson::nvp<std::string &>,tson::nvp<long &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13)
{
  char v13; // r10
  char v17; // dl
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8

  v13 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v13;
  tson::output_archive::operator()<bool &>((__int64)this, *(char **)(a2 + 16), a3);
  v17 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v17;
  tson::output_archive::operator()<bool &>((__int64)this, *(char **)(a3 + 16), v18);
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)this, a4, v19);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a5);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a6);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a7);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a8);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a9);
  tson::output_archive::process<tson::nvp<int &>>((__int64)this, a10);
  tson::output_archive::process<tson::nvp<std::string &>>(this, a11);
  tson::output_archive::process<tson::nvp<std::string &>>(this, a12);
  return tson::output_archive::process<tson::nvp<long &>>((__int64)this, a13, v20);
}
