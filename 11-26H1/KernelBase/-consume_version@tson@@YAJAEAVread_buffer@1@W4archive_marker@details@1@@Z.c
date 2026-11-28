/*
 * XREFs of ?consume_version@tson@@YAJAEAVread_buffer@1@W4archive_marker@details@1@@Z @ 0x18003FC04
 * Callers:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x18003FD7C (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x18017726C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 * Callees:
 *     ?advance@read_buffer@fc_tson@@QEAAPEAEXZ @ 0x18003FC80 (-advance@read_buffer@fc_tson@@QEAAPEAEXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall tson::consume_version(fc_tson::read_buffer *a1)
{
  unsigned __int8 *v1; // rax
  fc_tson::read_buffer *v2; // rcx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = fc_tson::read_buffer::advance(a1);
  if ( v1 && *v1 == 0x80 )
  {
    if ( fc_tson::read_buffer::advance(v2) )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E4,
        (unsigned int)"mincore\\published\\inc\\tip\\tson.h",
        (const char *)0x8007070CLL,
        v4);
      return 2147944204LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E2,
      (unsigned int)"mincore\\published\\inc\\tip\\tson.h",
      (const char *)0x80070309LL,
      v4);
    return 2147943177LL;
  }
}
