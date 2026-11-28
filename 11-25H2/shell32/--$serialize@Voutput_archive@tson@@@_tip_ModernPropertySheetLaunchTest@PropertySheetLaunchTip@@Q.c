/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1803E8504
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1803ED140 (-serialize@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@detail.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800E698C (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?saveSize@output_archive@tson@@QEAAX_K@Z @ 0x1800E74D0 (-saveSize@output_archive@tson@@QEAAX_K@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ?saveValue@output_archive@tson@@QEAAXG@Z @ 0x180203A1C (-saveValue@output_archive@tson@@QEAAXG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

void __fastcall PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8
  unsigned __int64 i; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // [rsp+20h] [rbp-88h] BYREF
  char v9; // [rsp+28h] [rbp-80h]
  __int64 v10; // [rsp+30h] [rbp-78h]
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  StringFromGUID2((const GUID *const)(a1 + 24), sz, 39);
  v9 = 8;
  v8 = "launchHr";
  v10 = a1 + 16;
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v8, v4);
  *(_BYTE *)(a2 + 8) = 11;
  *(_QWORD *)a2 = "managerType";
  tson::output_archive::saveValue((void ***)a2, *(_WORD *)(a1 + 20));
  *(_BYTE *)(a2 + 8) = 8;
  *(_QWORD *)a2 = "clsidStr";
  tson::output_archive::startNode((tson::output_archive *)a2);
  tson::output_archive::saveSize((tson::output_archive *)a2, 39LL);
  for ( i = 0LL; i < 0x27; ++i )
    tson::output_archive::saveValue((void ***)a2, sz[i]);
  tson::output_archive::finishNode((tson::output_archive *)a2, v6, v7);
}
