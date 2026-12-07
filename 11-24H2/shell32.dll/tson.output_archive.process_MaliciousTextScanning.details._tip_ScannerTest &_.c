/*
 * XREFs of ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ
 */

void __fastcall tson::output_archive::process<MaliciousTextScanning::details::_tip_ScannerTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  int v4; // edx
  const char *v5; // [rsp+20h] [rbp-48h] BYREF
  char v6; // [rsp+28h] [rbp-40h]
  __int64 v7; // [rsp+30h] [rbp-38h]
  const char *v8; // [rsp+38h] [rbp-30h] BYREF
  char v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]

  tson::output_archive::startNode(this);
  v6 = 27;
  v5 = "m_lastGetClipboardDataError";
  v9 = 16;
  v7 = a2 + 68;
  v8 = "m_callingContext";
  v10 = a2 + 16;
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<long &>>(this, (__int64)&v8, (__int64 *)&v5);
  if ( *(_BYTE *)(a2 + 64) )
  {
    v4 = *(_DWORD *)std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value(a2 + 60);
    *(_QWORD *)this = "failureReason";
    *((_BYTE *)this + 8) = 13;
    tson::output_archive::saveValue((void ***)this, v4);
  }
  tson::output_archive::finishNode(this);
}
