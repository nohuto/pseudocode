/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180545718
 * Callers:
 *     ?serialize@?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180549F80 (-serialize@-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@t.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180088338 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x1802916E8 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ??$process@V?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x180545578 (--$process@V-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 */

char __fastcall UserChoiceConsumerTipTests::_tip_HashRotationSetTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v4; // r8
  const char *v6; // [rsp+20h] [rbp-50h] BYREF
  char v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  const char *v9; // [rsp+38h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v13 = 23;
  v10 = 6;
  v12 = "migrationStateEvaluated";
  v7 = 14;
  v14 = a1 + 36;
  v9 = "progId";
  v11 = a1 + 24;
  v6 = "extOrUriScheme";
  v8 = a1 + 16;
  tson::output_archive::process<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &>>(
    a2,
    (__int64)&v6);
  tson::output_archive::process<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &>>(
    a2,
    (__int64)&v9);
  *((_BYTE *)a2 + 8) = 14;
  *(_QWORD *)a2 = "migrationState";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 32));
  return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v12, v4);
}
