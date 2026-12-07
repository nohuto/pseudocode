/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@test_data_dynamic@tip2@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ
 */

void __fastcall tip2::test_data_dynamic::serialize<tson::output_archive>(size_t *a1, tson::write_buffer **a2)
{
  int v4; // esi
  int v5; // r14d
  tson::write_buffer *v6; // rsi
  _DWORD *v7; // rax
  const void *v8; // rdx
  const char *v9; // [rsp+20h] [rbp-50h] BYREF
  char v10; // [rsp+28h] [rbp-48h]
  size_t *v11; // [rsp+30h] [rbp-40h]
  const char *v12; // [rsp+38h] [rbp-38h] BYREF
  char v13; // [rsp+40h] [rbp-30h]
  size_t *v14; // [rsp+48h] [rbp-28h]
  const char *v15; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+58h] [rbp-18h]
  size_t *v17; // [rsp+60h] [rbp-10h]
  char v18; // [rsp+90h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(*a1 + 12) & 0x60000;
  v5 = *(_DWORD *)(*a1 + 12) & 0x10000;
  if ( (v5 || v4 == 393216) && (*(_DWORD *)(*a1 + 12) & 0x40000) != 0 )
  {
    v16 = 9;
    v11 = a1 + 1;
    v15 = "req_clear";
    v13 = 7;
    v10 = 7;
    v17 = a1 + 7;
    v12 = "req_any";
    v14 = a1 + 4;
    v9 = "req_set";
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)a2, (__int64)&v9);
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)a2, (__int64)&v12);
    tson::output_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)a2, (__int64)&v15);
  }
  if ( v5 )
  {
    v16 = 6;
    v15 = "req_cb";
    v17 = a1 + 23;
    tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v15);
  }
  else if ( v4 != 393216 )
  {
    v6 = a2[18];
    if ( a1[13] )
    {
      v7 = (_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((__int64)(a2 + 3));
      v18 = 1;
      *v7 = 1;
      tson::write_buffer::push_back<enum tson::details::archive_marker>(a2[18], &v18);
      v8 = (const void *)a1[14];
      if ( !v8 )
      {
        v8 = a1 + 15;
      }
      tson::write_buffer::push_back(v6, v8, a1[13]);
    }
  }
}
