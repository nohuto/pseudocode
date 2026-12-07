/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@test_data_dynamic@tip2@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ?serialize_properties@test_data_dynamic@tip2@@AEAAXAEAVinput_archive@tson@@@Z
 */

void __fastcall tip2::test_data_dynamic::serialize<tson::input_archive>(tip2::test_data_dynamic *this, tson *a2)
{
  int v4; // ebx
  int v5; // r14d
  const char *v6; // [rsp+20h] [rbp-50h] BYREF
  char v7; // [rsp+28h] [rbp-48h]
  char *v8; // [rsp+30h] [rbp-40h]
  const char *v9; // [rsp+38h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  char *v11; // [rsp+48h] [rbp-28h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-18h]
  char *v14; // [rsp+60h] [rbp-10h]

  v4 = *(_DWORD *)(*(_QWORD *)this + 12LL) & 0x60000;
  v5 = *(_DWORD *)(*(_QWORD *)this + 12LL) & 0x10000;
  if ( (v5 || v4 == 393216) && (*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x40000) != 0 )
  {
    v13 = 9;
    v8 = (char *)this + 8;
    v12 = "req_clear";
    v10 = 7;
    v7 = 7;
    v14 = (char *)this + 56;
    v9 = "req_any";
    v11 = (char *)this + 32;
    v6 = "req_set";
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(a2, (__int64)&v6);
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(a2, (__int64)&v9);
    tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(a2, (__int64)&v12);
  }
  if ( v5 )
  {
    v13 = 6;
    v12 = "req_cb";
    v14 = (char *)this + 184;
    tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v12);
  }
  else if ( v4 != 393216 )
  {
    tip2::test_data_dynamic::serialize_properties(this, a2);
  }
}
