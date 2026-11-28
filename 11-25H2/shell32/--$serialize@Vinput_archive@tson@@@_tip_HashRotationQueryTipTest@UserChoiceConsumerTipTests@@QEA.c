/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1805EBE5C
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1805F3070 (-deserialize@-$merged_data@U_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@U12@@detai.c)
 * Callees:
 *     ??$read_cotaskmem_string@Ustring_tag@tson@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@input_archive@tson@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802B34B0 (--$read_cotaskmem_string@Ustring_tag@tson@@V-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAW4reason@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAW4reason@_tip_HashRotationQueryTipTest@UserChoiceConsumerTipTests@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1805EBD7C (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAW4reason@_tip_HashRotationQueryTipTest@UserChoiceConsume.c)
 */

bool __fastcall UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::serialize<tson::input_archive>(
        __int64 a1,
        __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  *(_BYTE *)(a2 + 24) = 14;
  v6 = 2;
  v5 = "hr";
  v9 = 11;
  v7 = a1 + 40;
  v8 = "queryReason";
  v10 = a1 + 36;
  v11 = "isPhase2";
  v13 = a1 + 32;
  *(_QWORD *)(a2 + 16) = "extOrUriScheme";
  v12 = 8;
  tson::input_archive::read_cotaskmem_string<tson::string_tag,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    (tson::input_archive *)a2,
    (void **)(a1 + 16));
  *(_BYTE *)(a2 + 24) = 6;
  *(_QWORD *)(a2 + 16) = "progId";
  tson::input_archive::read_cotaskmem_string<tson::string_tag,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    (tson::input_archive *)a2,
    (void **)(a1 + 24));
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<enum UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest::reason &>,tson::nvp<long &>>(
           (tson::input_archive *)a2,
           (__int64)&v11,
           (__int64 *)&v8,
           (__int64)&v5);
}
