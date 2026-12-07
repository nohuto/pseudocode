/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z
 *     ?saveValue@output_archive@tson@@QEAAXG@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 i; // rbx
  const char *v5; // [rsp+20h] [rbp-88h] BYREF
  char v6; // [rsp+28h] [rbp-80h]
  __int64 v7; // [rsp+30h] [rbp-78h]
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  StringFromGUID2((const GUID *const)(a1 + 24), sz, 39);
  v6 = 8;
  v5 = "launchHr";
  v7 = a1 + 16;
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v5);
  *(_BYTE *)(a2 + 8) = 11;
  *(_QWORD *)a2 = "managerType";
  tson::output_archive::saveValue((void ***)a2, *(_WORD *)(a1 + 20));
  *(_BYTE *)(a2 + 8) = 8;
  *(_QWORD *)a2 = "clsidStr";
  tson::output_archive::startNode((tson::output_archive *)a2);
  tson::output_archive::saveSize((tson::output_archive *)a2);
  for ( i = 0LL; i < 0x27; ++i )
  {
    tson::output_archive::saveValue((void ***)a2, sz[i]);
  }
  tson::output_archive::finishNode((tson::output_archive *)a2);
}
