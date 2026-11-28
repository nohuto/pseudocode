/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1803E8424
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1803ECD70 (-deserialize@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@deta.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x180137CE4 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$process@V?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@tson@@V?$nvp@AEAY0CH@G@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@1@$$QEAV?$nvp@AEAY0CH@G@1@@Z @ 0x1803E8340 (--$process@V-$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@tson@@V-$nvp@AEAY.c)
 */

void __fastcall PropertySheetLaunchTip::_tip_ModernPropertySheetLaunchTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v4; // [rsp+20h] [rbp-59h] BYREF
  char v5; // [rsp+28h] [rbp-51h]
  __int64 v6; // [rsp+30h] [rbp-49h]
  const char *v7; // [rsp+38h] [rbp-41h] BYREF
  char v8; // [rsp+40h] [rbp-39h]
  OLECHAR *v9; // [rsp+48h] [rbp-31h]
  const char *v10; // [rsp+50h] [rbp-29h] BYREF
  char v11; // [rsp+58h] [rbp-21h]
  __int64 v12; // [rsp+60h] [rbp-19h]
  OLECHAR sz[40]; // [rsp+70h] [rbp-9h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  StringFromGUID2((const GUID *const)(a1 + 24), sz, 39);
  v8 = 8;
  v7 = "clsidStr";
  v11 = 11;
  v9 = sz;
  v5 = 8;
  v10 = "managerType";
  v12 = a1 + 20;
  v4 = "launchHr";
  v6 = a1 + 16;
  tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<enum PropertySheetLaunchTip::ModernPropertySheetManagerType &>,tson::nvp<unsigned short (&)[39]>>(
    a2,
    (__int64)&v10,
    (__int64 *)&v7);
}
