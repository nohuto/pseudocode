/*
 * XREFs of ??$process@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@@Z @ 0x1805456A4
 * Callers:
 *     ??$process@V?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@1@$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEA_N@1@@Z @ 0x1805455FC (--$process@V-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP_ea_1805455FC.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z @ 0x1805E0D0C (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V-$nvp@AEAK.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020D660 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>>(
        __int64 a1,
        __int64 a2)
{
  char v2; // r8
  int v3; // ebx
  _DWORD *v5; // rsi
  char result; // al
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_BYTE *)(a2 + 8);
  v3 = 0;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v5 = *(_DWORD **)(a2 + 16);
  v7 = 0;
  result = tson::input_archive::search((tson::input_archive *)a1);
  if ( result )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)a1);
    result = tson::read_buffer::consume_n(*(tson::read_buffer **)a1, &v7, 4uLL);
    v3 = v7;
  }
  *v5 = v3;
  return result;
}
