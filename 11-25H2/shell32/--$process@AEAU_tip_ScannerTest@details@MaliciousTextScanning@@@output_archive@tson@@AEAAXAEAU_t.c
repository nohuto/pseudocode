/*
 * XREFs of ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z @ 0x1802B3004
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802BD870 (-serialize@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EE.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x180290D48 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1802B3284 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_ea_1802B3284.c)
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ @ 0x1802BDA04 (-value@-$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reaso.c)
 */

void __fastcall tson::output_archive::process<MaliciousTextScanning::details::_tip_ScannerTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // edx
  const char *v7; // [rsp+20h] [rbp-48h] BYREF
  char v8; // [rsp+28h] [rbp-40h]
  __int64 v9; // [rsp+30h] [rbp-38h]
  const char *v10; // [rsp+38h] [rbp-30h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h]

  tson::output_archive::startNode(this);
  v8 = 27;
  v7 = "m_lastGetClipboardDataError";
  v11 = 16;
  v9 = a2 + 68;
  v10 = "m_callingContext";
  v12 = a2 + 16;
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<long &>>(this, &v10, &v7);
  if ( *(_BYTE *)(a2 + 64) )
  {
    v6 = *(_DWORD *)std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value(a2 + 60);
    *(_QWORD *)this = "failureReason";
    *((_BYTE *)this + 8) = 13;
    tson::output_archive::saveValue((void ***)this, v6);
  }
  tson::output_archive::finishNode(this, v4, v5);
}
