/*
 * XREFs of ??$serialize_metrics@Voutput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAEAEAVoutput_archive@tson@@@Z @ 0x1802B3AC4
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802BD870 (-serialize@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EE.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z @ 0x18021316C (--$process@V-$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAE@1@@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x180290D48 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 */

char __fastcall MaliciousTextScanning::details::_tip_ScannerTest::serialize_metrics<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  _BYTE *v4; // rbx
  _BYTE *v5; // rdi
  const char *v8; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  const char *v11; // [rsp+38h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+48h] [rbp-10h]

  v4 = (_BYTE *)(a1 + 56);
  v5 = (_BYTE *)(a1 + 48);
  v11 = "m_browserIndex";
  v12 = 14;
  v8 = "m_isANSIString";
  v9 = 14;
  v10 = a1 + 48;
  v13 = a1 + 56;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8, a3);
  *((_BYTE *)a2 + 8) = 12;
  *(_QWORD *)a2 = "m_scanResult";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 52));
  tson::output_archive::process<tson::nvp<unsigned char &>>((__int64)a2, (__int64 *)&v11);
  return (*(_DWORD *)(a1 + 52) >= 0x8000) | (2 * (*v5 | (2 * (*(_BYTE *)(a1 + 49) | (2 * *v4)))));
}
