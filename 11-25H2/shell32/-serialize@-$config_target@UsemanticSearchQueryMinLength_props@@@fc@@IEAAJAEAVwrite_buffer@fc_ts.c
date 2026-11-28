/*
 * XREFs of ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x1802FC748
 * Callers:
 *     ?serialize_and_report@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Report_Kind@@W4output_flags@fc_tson@@PEBD2@Z @ 0x1802FCC4C (-serialize_and_report@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_Repo.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$?RV?$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$$QEAV?$nvpd@Userialize_config_proxy@details@fc@@@1@@Z @ 0x180263CBC (--$-RV-$nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@$.c)
 *     ??$make_nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@YA?AV?$nvpd@Userialize_config_proxy@details@fc@@@0@PEBD$$QEAUserialize_config_proxy@details@fc@@00W4nvpd_flags@0@@Z @ 0x1802646AC (--$make_nvpd@Userialize_config_proxy@details@fc@@@fc_tson@@YA-AV-$nvpd@Userialize_config_proxy@d.c)
 *     ??0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z @ 0x180266024 (--0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18026D11C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?change_time_letter@details@fc@@YADW4change_time@2@@Z @ 0x18026E978 (-change_time_letter@details@fc@@YADW4change_time@2@@Z.c)
 *     ?finish@output_archive@fc_tson@@QEAAJXZ @ 0x18026ECB8 (-finish@output_archive@fc_tson@@QEAAJXZ.c)
 */

__int64 __fastcall fc::config_target<semanticSearchQueryMinLength_props>::serialize(
        __int64 a1,
        fc_tson::write_buffer *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  const char *v7; // rcx
  int v10; // r8d
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  int v15; // [rsp+20h] [rbp-288h]
  __int64 v16; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v17[88]; // [rsp+48h] [rbp-260h] BYREF
  fc_tson::write_buffer *v18[26]; // [rsp+A0h] [rbp-208h] BYREF
  char v19[256]; // [rsp+170h] [rbp-138h] BYREF

  v7 = *(const char **)(a1 + 152);
  if ( v7 )
    strncmp(v7, "config_", 7uLL);
  v15 = fc::details::change_time_letter(*(_BYTE *)(a1 + 150));
  StringCchPrintfA(v19, 256LL, "fc_%d_%c%d_%s", *(_DWORD *)(a1 + 144), v15, v10, v11);
  fc_tson::output_archive::output_archive((__int64)v18, a2, v12, a3 | 9);
  v16 = a1;
  v13 = fc_tson::make_nvpd<fc::details::serialize_config_proxy>((__int64)v17, (__int64)v19, &v16, a6, a5);
  fc_tson::output_archive::operator()<fc_tson::nvpd<fc::details::serialize_config_proxy>>(
    (fc_tson::output_archive *)v18,
    v13);
  return fc_tson::output_archive::finish(v18);
}
