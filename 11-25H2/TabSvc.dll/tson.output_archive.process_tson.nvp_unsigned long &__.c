/*
 * XREFs of ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_CreateBacklightServerTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_TabSvcCoreMessagingInitTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned long &>>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  char result; // al
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v3;
  v5 = *(_DWORD *)a2[2];
  result = tson::output_archive::write_type((tson::write_buffer **)a1, v5 == 0, 18);
  if ( result )
  {
    return tson::write_buffer::push_back(*(void ***)(a1 + 144), &v5, 4uLL);
  }
  return result;
}
