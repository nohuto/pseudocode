/*
 * XREFs of ??$process@AEAVtest_data_basic@tip2@@@input_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_DesktopStickerEditorLaunchTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tson::input_archive::process<tip2::test_data_basic &>(tson *this, __int64 a2)
{
  __int64 v4; // rdx
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  tson::input_archive::startNode(this);
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x40000) != 0 )
  {
    v12 = 9;
    v7 = a2 + 8;
    v11 = "req_clear";
    v9 = 7;
    v13 = a2 + 56;
    v8 = "req_any";
    v10 = a2 + 32;
    v6 = 7;
    v5 = "req_set";
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v5);
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v8);
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(this, (__int64)&v11);
  }
  tson::input_archive::finishNode(this, v4);
}
