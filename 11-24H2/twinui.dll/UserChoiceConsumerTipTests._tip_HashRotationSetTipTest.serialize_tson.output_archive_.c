/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

tson::write_buffer **__fastcall UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v5; // [rsp+20h] [rbp-38h] BYREF
  char v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  const char *v8; // [rsp+38h] [rbp-20h] BYREF
  char v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h]

  v8 = "progId";
  v9 = 6;
  v10 = a1 + 24;
  v5 = "extOrUriScheme";
  v6 = 14;
  v7 = a1 + 16;
  tson::output_archive::process<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &>>(
    a2,
    (__int64)&v5);
  tson::output_archive::process<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &>>(
    a2,
    (__int64)&v8);
  *((_BYTE *)a2 + 8) = 14;
  *(_QWORD *)a2 = "migrationState";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 32));
  *((_BYTE *)a2 + 8) = 23;
  *(_QWORD *)a2 = "migrationStateEvaluated";
  return tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 36));
}
