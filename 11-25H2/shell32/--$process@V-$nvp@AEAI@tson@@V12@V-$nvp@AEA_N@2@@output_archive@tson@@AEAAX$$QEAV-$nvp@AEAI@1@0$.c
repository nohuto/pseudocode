/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@@Z @ 0x18036EB38
 * Callers:
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V12@V12@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@001@Z @ 0x18036EC0C (--$process@V-$nvp@AEAI@tson@@V12@V-$nvp@AEA_N@2@V12@V12@V32@@output_archive@tson@@AEAAX$$QEAV-$n.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800E83D4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 v4; // rax
  void ***v8; // rbx
  int *v9; // rax
  bool v10; // zf
  __int64 v11; // rax
  int *v12; // rax
  __int64 v13; // r8
  int v15; // [rsp+20h] [rbp-28h] BYREF

  v4 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  v8 = (void ***)(a1 + 144);
  *(_QWORD *)a1 = v4;
  v9 = (int *)a2[2];
  v10 = *v9 == 0;
  v15 = *v9;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v10, 16) )
    tson::write_buffer::push_back(*v8, &v15, 4uLL);
  v11 = *a3;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)a1 = v11;
  v12 = (int *)a3[2];
  v10 = *v12 == 0;
  v15 = *v12;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v10, 16) )
    tson::write_buffer::push_back(*v8, &v15, 4uLL);
  return tson::output_archive::process<tson::nvp<bool &>>((tson::output_archive *)a1, a4, v13);
}
