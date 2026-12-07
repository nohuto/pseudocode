/*
 * XREFs of ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callers:
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 *     ?update_from_test_info@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAUansistring_skip_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAUansistring_skip_tag@tson@@@1@@Z
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??0read_buffer@tson@@QEAA@PEBD@Z
 *     ?advance@read_buffer@tson@@QEAAPEAEXZ
 *     ?deserialize@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEAVinput_archive@tson@@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?push_node@input_archive@tson@@AEAAXXZ
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(__int64 a1, __int64 a2)
{
  char v4; // bl
  unsigned __int8 *v5; // rax
  int v6; // eax
  unsigned __int8 *v7; // rax
  int v8; // r8d
  int v9; // eax
  _BYTE *v10; // rax
  unsigned __int8 *v11; // rax
  int v12; // eax
  char v13; // [rsp+20h] [rbp-A9h] BYREF
  const char *v14; // [rsp+28h] [rbp-A1h] BYREF
  char v15; // [rsp+30h] [rbp-99h]
  char *v16; // [rsp+38h] [rbp-91h]
  _BYTE v17[32]; // [rsp+40h] [rbp-89h] BYREF
  tson::read_buffer *v18; // [rsp+60h] [rbp-69h] BYREF
  int v19; // [rsp+68h] [rbp-61h]
  const char *v20; // [rsp+70h] [rbp-59h]
  __int16 v21; // [rsp+78h] [rbp-51h]
  char v22; // [rsp+80h] [rbp-49h]
  _DWORD v23[25]; // [rsp+84h] [rbp-45h] BYREF
  unsigned __int64 v24; // [rsp+E8h] [rbp+1Fh]

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
  {
    goto LABEL_38;
  }
  tson::read_buffer::read_buffer((tson::read_buffer *)v17, *(const char **)(a2 + 24));
  v4 = *(_BYTE *)(a1 + 33);
  v18 = (tson::read_buffer *)v17;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  v22 = 0;
  memset_0(v23, 0, sizeof(v23));
  v24 = 0LL;
  v5 = tson::read_buffer::advance(v18);
  if ( v5 && *v5 != 0x80 )
  {
    v6 = v19;
    if ( v19 >= 0 )
    {
      v6 = -2147024119;
    }
    v19 = v6;
  }
  v7 = tson::read_buffer::advance(v18);
  if ( v7 && v4 != *v7 )
  {
    v9 = v19;
    if ( v19 >= 0 )
    {
      v9 = v8;
    }
    v19 = v9;
  }
  if ( v24 >= 0x19 )
  {
    v22 = 1;
  }
  else
  {
    v23[v24++] = 0;
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x40000) != 0 )
  {
    v15 = 4;
    v14 = "name";
    if ( *(_QWORD *)(a1 + 24) )
    {
      v13 = 0;
      v16 = &v13;
      tson::input_archive::operator()<tson::nvp<tson::ansistring_skip_tag &>>(
        (tson::input_archive *)&v18,
        (__int64)&v14);
    }
    else
    {
      v16 = (char *)(a1 + 8);
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)&v18,
        (__int64)&v14);
      if ( *(_QWORD *)(a1 + 8) )
      {
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 8);
      }
    }
  }
  LOBYTE(v21) = 3;
  v20 = "log";
  tson::input_archive::search((tson::input_archive *)&v18);
  if ( !HIBYTE(v21) )
  {
    tson::input_archive::push_node(&v18);
  }
  tson::load_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    (tson::input_archive *)&v18,
    (__int64 *)(a1 + 96));
  tson::input_archive::finishNode((tson::input_archive *)&v18);
  LOBYTE(v21) = 6;
  v20 = "errors";
  tson::input_archive::search((tson::input_archive *)&v18);
  if ( !HIBYTE(v21) )
  {
    tson::input_archive::push_node(&v18);
  }
  tson::load_nothrow<wil::StoredFailureInfo>((tson *)&v18, (_QWORD *)(a1 + 72));
  tson::input_archive::finishNode((tson::input_archive *)&v18);
  LOBYTE(v21) = 5;
  v20 = "flags";
  tson::input_archive::search((tson::input_archive *)&v18);
  if ( !HIBYTE(v21) )
  {
    tson::input_archive::push_node(&v18);
  }
  tson::load_nothrow<tip2::test_flag>((tson *)&v18, (_QWORD *)(a1 + 120));
  tson::input_archive::finishNode((tson::input_archive *)&v18);
  v10 = (_BYTE *)*((_QWORD *)v18 + 1);
  if ( (unsigned __int64)v10 >= *((_QWORD *)v18 + 2) || *v10 != 8 )
  {
    tip2::details::shared_data<1,0,0>::deserialize((__int64 *)a1, (__int64)&v18);
LABEL_33:
    v12 = v19;
    goto LABEL_34;
  }
  v11 = tson::read_buffer::advance(v18);
  if ( !v11 || *v11 == 8 )
  {
    goto LABEL_33;
  }
  if ( v19 < 0 )
  {
    goto LABEL_38;
  }
  v12 = -2147023267;
  v19 = -2147023267;
LABEL_34:
  if ( v12 >= 0 && !v22 && !*((_BYTE *)v18 + 24) )
  {
    *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 16);
    return;
  }
LABEL_38:
  *(_DWORD *)(a1 + 64) |= 0x80000u;
}
