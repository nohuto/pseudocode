/*
 * XREFs of ?deserialize_data@?$shared_data@$00$00$00@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z
 * Callers:
 *     ?begin_update@?$shared_data@$00$00$00@details@tip2@@AEAA_NXZ
 *     ?complete_helper@?$shared_data@$00$00$00@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 *     ?end_update@?$shared_data@$00$00$00@details@tip2@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$00$00@details@tip2@@AEAA_NXZ
 *     ?open_without_lock@?$shared_data@$00$00$00@details@tip2@@IEAAXPEAU_GUID@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAUansistring_skip_tag@tson@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAUansistring_skip_tag@tson@@@1@@Z
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??0input_archive@tson@@QEAA@AEAVread_buffer@1@E@Z
 *     ??0read_buffer@tson@@QEAA@PEBD@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?finish@input_archive@tson@@QEAAJXZ
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip2::details::shared_data<1,1,1>::deserialize_data(_QWORD *a1, __int64 a2)
{
  _BYTE *v4; // rcx
  char v5; // [rsp+20h] [rbp-99h] BYREF
  const char *v6; // [rsp+28h] [rbp-91h] BYREF
  char v7; // [rsp+30h] [rbp-89h]
  char *v8; // [rsp+38h] [rbp-81h]
  _BYTE v9[32]; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v10[2]; // [rsp+60h] [rbp-59h] BYREF
  const char *v11; // [rsp+70h] [rbp-49h]
  char v12; // [rsp+78h] [rbp-41h]

  if ( (*(_DWORD *)(a2 + 20) & 0x1000) == 0 )
  {
    goto LABEL_13;
  }
  tson::read_buffer::read_buffer((tson::read_buffer *)v9, *(const char **)(a2 + 24));
  tson::input_archive::input_archive((tson::input_archive *)v10, (struct tson::read_buffer *)v9, *((_BYTE *)a1 + 33));
  if ( (*((_DWORD *)a1 + 5) & 0x40000) != 0 )
  {
    v7 = 4;
    v6 = "name";
    if ( a1[3] )
    {
      v5 = 0;
      v8 = &v5;
      tson::input_archive::operator()<tson::nvp<tson::ansistring_skip_tag &>>((tson::input_archive *)v10, (__int64)&v6);
    }
    else
    {
      v8 = (char *)(a1 + 1);
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)v10,
        (__int64)&v6);
      if ( a1[1] )
      {
        a1[3] = a1[1];
      }
    }
  }
  v6 = "flags";
  v7 = 5;
  v8 = (char *)(a1 + 15);
  v11 = "log";
  v12 = 3;
  tson::input_archive::startNode((tson::input_archive *)v10);
  tson::load_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    (tson::input_archive *)v10,
    a1 + 12);
  tson::input_archive::finishNode((tson::input_archive *)v10);
  v11 = "errors";
  v12 = 6;
  tson::input_archive::startNode((tson::input_archive *)v10);
  tson::load_nothrow<wil::StoredFailureInfo>((tson *)v10, a1 + 9);
  tson::input_archive::finishNode((tson::input_archive *)v10);
  tson::input_archive::process<tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>((tson *)v10, (__int64)&v6);
  v4 = *(_BYTE **)(v10[0] + 8LL);
  if ( (unsigned __int64)v4 >= *(_QWORD *)(v10[0] + 16LL) )
  {
    goto LABEL_10;
  }
  if ( *v4 == 8 )
  {
    tson::input_archive::consume_expected_marker(v10, 8, -2147023267);
  }
  else
  {
LABEL_10:
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a1 + 16LL))(*a1, v10);
  }
  if ( (int)tson::input_archive::finish((tson::input_archive *)v10) >= 0 )
  {
    *((_DWORD *)a1 + 46) = *(_DWORD *)(a2 + 16);
  }
  else
  {
LABEL_13:
    *((_DWORD *)a1 + 16) |= 0x80000u;
  }
}
