/*
 * XREFs of ??$process@V?$nvp@AEA_K@tson@@V?$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEA_N@1@@Z
 * Callers:
 *     ??$process@AEAU_tip_BrokerTipTest@@@output_archive@tson@@AEAAXAEAU_tip_BrokerTipTest@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_RecoverRemoteSessionTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned __int64 &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>(a1, a2);
  return tson::output_archive::process<tson::nvp<bool &>>(a1, a3);
}
