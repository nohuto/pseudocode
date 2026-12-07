/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v4; // r8
  const char *v6; // [rsp+20h] [rbp-60h] BYREF
  char v7; // [rsp+28h] [rbp-58h]
  __int64 v8; // [rsp+30h] [rbp-50h]
  const char *v9; // [rsp+38h] [rbp-48h] BYREF
  char v10; // [rsp+40h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  const char *v12; // [rsp+50h] [rbp-30h] BYREF
  char v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  const char *v15; // [rsp+68h] [rbp-18h] BYREF
  char v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+78h] [rbp-8h]

  v16 = 2;
  v13 = 8;
  v15 = "hr";
  v10 = 6;
  v17 = a1 + 40;
  v7 = 14;
  v12 = "isPhase2";
  v14 = a1 + 32;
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
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v12, v4);
  *((_BYTE *)a2 + 8) = 11;
  *(_QWORD *)a2 = "queryReason";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 36));
  return tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v15);
}
