/*
 * XREFs of ?serialize@?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802BD6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x1802B338C (--$process@V-$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

void __fastcall tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // [rsp+20h] [rbp-38h] BYREF
  char v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  const char *v15; // [rsp+38h] [rbp-20h] BYREF
  char v16; // [rsp+40h] [rbp-18h]
  __int64 v17; // [rsp+48h] [rbp-10h]

  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2, v6, v7);
  }
  if ( (a3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::startNode(a2);
    v16 = 14;
    v13 = 16;
    v12 = "m_runningCommand";
    v8 = a1 + 272;
    if ( !a1 )
      v8 = 16LL;
    v14 = v8;
    v15 = "m_userAccepted";
    v9 = a1 + 273;
    if ( !a1 )
      v9 = 17LL;
    v17 = v9;
    tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(a2, (__int64)&v15, (__int64)&v12);
    tson::output_archive::finishNode(a2, v10, v11);
  }
}
