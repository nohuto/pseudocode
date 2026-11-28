/*
 * XREFs of ??$process@V?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@tson@@V?$nvp@AEAI@2@V32@V?$nvp@AEA_N@2@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@1@$$QEAV?$nvp@AEAI@1@1$$QEAV?$nvp@AEA_N@1@11@Z @ 0x1802D92A8
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802D9A40 (--$serialize@Voutput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVoutput_archive@tson@.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800E83D4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x180290D48 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEA_N@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1802D9134 (--$process@V-$nvp@AEAI@tson@@V-$nvp@AEA_N@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@.c)
 */

bool __fastcall tson::output_archive::process<tson::nvp<enum FileExplorerTelemetryCommon::ContextMenuType &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(
        tson::output_archive *this,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7)
{
  __int64 v7; // rax
  __int64 v11; // rax
  int *v12; // rax
  bool v13; // zf
  int v15; // [rsp+30h] [rbp-38h] BYREF

  v7 = *a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)this = v7;
  tson::output_archive::saveValue((void ***)this, *(_DWORD *)a2[2]);
  v11 = *a3;
  *((_BYTE *)this + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)this = v11;
  v12 = (int *)a3[2];
  v13 = *v12 == 0;
  v15 = *v12;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, v13, 16) )
    tson::write_buffer::push_back(*((void ***)this + 18), &v15, 4uLL);
  return tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(
           (__int64)this,
           a4,
           a5,
           a6,
           a7);
}
