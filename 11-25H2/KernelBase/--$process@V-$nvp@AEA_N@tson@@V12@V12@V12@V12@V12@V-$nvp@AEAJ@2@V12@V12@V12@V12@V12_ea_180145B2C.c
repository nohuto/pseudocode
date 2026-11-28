/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z @ 0x180145B2C
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180146C88 (--$serialize@Voutput_archive@tson@@@_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180145038 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEAJ@2@V12@V12@V12@V12@V12@V?$nvp@AEA_K@2@V32@V42@V32@V?$nvp@AEAI@2@V42@V32@V32@V52@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEAJ@1@00000$$QEAV?$nvp@AEA_K@1@121$$QEAV?$nvp@AEAI@1@21130@Z @ 0x180145DCC (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V-$nvp@AEAJ@2@V12@V12@V12@V12@V12@V-$_ea_180145DCC.c)
 */

__int64 __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<unsigned int &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  char v23; // r10
  int v25; // esi
  int v26; // ebx

  v23 = *(_BYTE *)(a2 + 8);
  v25 = a3;
  *(_QWORD *)a1 = *(_QWORD *)a2;
  v26 = a1;
  *(_BYTE *)(a1 + 8) = v23;
  tson::output_archive::operator()<bool &>(a1, *(char **)(a2 + 16), a3);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<unsigned int &>,tson::nvp<unsigned __int64 &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
           v26,
           v25,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23);
}
