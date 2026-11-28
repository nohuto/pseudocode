/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1801377A0
 * Callers:
 *     ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18019ED2C (-update_from_test_info@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_gu.c)
 * Callees:
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x180137F04 (-advance@read_buffer@fc_tson@@QEAAPEAEXZ.c)
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x18020C0D8 (--$-RV-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPE.c)
 *     ?is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z @ 0x180216BF0 (-is_tson_string@fc_tson@@YA_NPEBDAEA_K@Z.c)
 *     ?deserialize@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEAVinput_archive@tson@@@Z @ 0x18022AA4C (-deserialize@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEAVinput_archive@tson@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$?RV?$nvp@AEAUansistring_skip_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAUansistring_skip_tag@tson@@@1@@Z @ 0x1802B2890 (--$-RV-$nvp@AEAUansistring_skip_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA.c)
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x1802B2914 (--$-RV-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFr.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v5; // r9
  char v6; // bl
  unsigned __int8 *v7; // rax
  int v8; // eax
  unsigned __int8 *v9; // rax
  int v10; // r8d
  int v11; // eax
  _BYTE *v12; // rax
  unsigned __int8 *v13; // rax
  int v14; // eax
  const char *v15; // [rsp+20h] [rbp-E0h] BYREF
  char v16; // [rsp+28h] [rbp-D8h]
  char *v17; // [rsp+30h] [rbp-D0h]
  char v18[8]; // [rsp+38h] [rbp-C8h] BYREF
  const char *v19; // [rsp+40h] [rbp-C0h]
  char v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  const char *v22; // [rsp+58h] [rbp-A8h]
  char v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  char v25; // [rsp+70h] [rbp-90h] BYREF
  fc_tson *v26; // [rsp+78h] [rbp-88h] BYREF
  fc_tson *v27; // [rsp+80h] [rbp-80h]
  fc_tson *v28; // [rsp+88h] [rbp-78h]
  char v29; // [rsp+90h] [rbp-70h]
  fc_tson::read_buffer *v30; // [rsp+A0h] [rbp-60h] BYREF
  int v31; // [rsp+A8h] [rbp-58h]
  __int64 v32; // [rsp+B0h] [rbp-50h]
  __int16 v33; // [rsp+B8h] [rbp-48h]
  char v34; // [rsp+C0h] [rbp-40h]
  _DWORD v35[25]; // [rsp+C4h] [rbp-3Ch] BYREF
  unsigned __int64 v36; // [rsp+128h] [rbp+28h]

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
    goto LABEL_35;
  v26 = *(fc_tson **)(a2 + 24);
  v27 = v26;
  v28 = v26;
  v29 = 0;
  *(_QWORD *)v18 = 0LL;
  if ( fc_tson::is_tson_string(v26, v18, a3) )
  {
    v27 = (fc_tson *)(v5 + 5);
    v28 = (fc_tson *)(v5 + *(_QWORD *)v18);
  }
  else
  {
    v29 = 1;
  }
  v6 = *(_BYTE *)(a1 + 33);
  v30 = (fc_tson::read_buffer *)&v26;
  v31 = 0;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  memset_0(v35, 0, sizeof(v35));
  v36 = 0LL;
  v7 = fc_tson::read_buffer::advance(v30);
  if ( v7 && *v7 != 0x80 )
  {
    v8 = v31;
    if ( v31 >= 0 )
      v8 = -2147024119;
    v31 = v8;
  }
  v9 = fc_tson::read_buffer::advance(v30);
  if ( v9 && v6 != *v9 )
  {
    v11 = v31;
    if ( v31 >= 0 )
      v11 = v10;
    v31 = v11;
  }
  if ( v36 >= 0x19 )
    v34 = 1;
  else
    v35[v36++] = 0;
  if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
  {
    v16 = 4;
    v15 = "name";
    if ( *(_QWORD *)(a1 + 24) )
    {
      v25 = 0;
      v17 = &v25;
      tson::input_archive::operator()<tson::nvp<tson::ansistring_skip_tag &>>((tson::input_archive *)&v30);
    }
    else
    {
      v17 = (char *)(a1 + 8);
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        &v30,
        &v15);
      if ( *(_QWORD *)(a1 + 8) )
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 8);
    }
  }
  v16 = 5;
  v15 = "flags";
  v20 = 6;
  v17 = (char *)(a1 + 120);
  v23 = 3;
  v19 = "errors";
  v21 = a1 + 72;
  v22 = "log";
  v24 = a1 + 96;
  tson::input_archive::operator()<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)&v30);
  v12 = (_BYTE *)*((_QWORD *)v30 + 1);
  if ( (unsigned __int64)v12 >= *((_QWORD *)v30 + 2) || *v12 != 8 )
  {
    tip2::details::shared_data<1,0,0>::deserialize(a1, &v30);
LABEL_30:
    v14 = v31;
    goto LABEL_31;
  }
  v13 = fc_tson::read_buffer::advance(v30);
  if ( !v13 || *v13 == 8 )
    goto LABEL_30;
  if ( v31 < 0 )
    goto LABEL_35;
  v14 = -2147023267;
  v31 = -2147023267;
LABEL_31:
  if ( v14 >= 0 && !*((_BYTE *)v30 + 24) && !v34 )
  {
    *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 16);
    return;
  }
LABEL_35:
  *(_DWORD *)(a1 + 64) |= 0x80000u;
}
