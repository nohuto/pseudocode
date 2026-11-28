/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEA_N@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1802D9134
 * Callers:
 *     ??$process@V?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@tson@@V?$nvp@AEAI@2@V32@V?$nvp@AEA_N@2@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@1@$$QEAV?$nvp@AEAI@1@1$$QEAV?$nvp@AEA_N@1@11@Z @ 0x1802D92A8 (--$process@V-$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@tson@@V-$nvp@AEAI@2@V32@V-$.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800E83D4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$process@V?$nvp@AEAI@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0@Z @ 0x1802D8FCC (--$process@V-$nvp@AEAI@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@0@Z.c)
 */

bool __fastcall tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v5; // rax
  int *v9; // rax
  bool v10; // zf
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-28h] BYREF

  v5 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v5;
  v9 = (int *)a2[2];
  v10 = *v9 == 0;
  v13 = *v9;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v10, 16) )
    tson::write_buffer::push_back(*(void ***)(a1 + 144), &v13, 4uLL);
  tson::output_archive::process<tson::nvp<bool &>>((tson::output_archive *)a1, a3, v11);
  return tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(a1, a4, a5);
}
