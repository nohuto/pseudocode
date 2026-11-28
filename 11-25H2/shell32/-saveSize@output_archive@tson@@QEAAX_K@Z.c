/*
 * XREFs of ?saveSize@output_archive@tson@@QEAAX_K@Z @ 0x1800E74D0
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800E7594 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     ??$process@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@output_archive@tson@@AEAAXAEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x1800E8108 (--$process@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@output_archive@tson@@AEAAXAEAV-$.c)
 *     ??$process@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@output_archive@tson@@AEAAXAEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1800E8180 (--$process@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@output_archive@tson@@AEAAXAEAV-$vector_.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801A53AC (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 *     ??$?RAEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@output_archive@tson@@QEAAAEAV01@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z @ 0x180215C78 (--$-RAEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@0@Z @ 0x1803BA904 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@@output_archive@tson@@.c)
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@00@Z @ 0x1803BA9F0 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@V12@V12@@output_archive@ts.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1803E8504 (--$serialize@Voutput_archive@tson@@@_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@Q.c)
 * Callees:
 *     ?top@?$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3@XZ @ 0x1800E83B4 (-top@-$stack@W4node_type@output_archive@tson@@@details@tson@@QEAAAEAW4node_type@output_archive@3.c)
 */

void __fastcall tson::output_archive::saveSize(tson::output_archive *this, __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // r8

  *(_DWORD *)tson::details::stack<enum tson::output_archive::node_type>::top((char *)this + 24, a2, this) = 2;
  if ( v2 > 0xFFFF && *(int *)(v3 + 136) >= 0 )
    *(_DWORD *)(v3 + 136) = -2147483637;
  *(_WORD *)(v3 + 10) = v2;
}
