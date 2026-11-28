/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V12@V12@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@001@Z @ 0x18036767C
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_NavPaneEnumeration@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180367A3C (--$serialize@Voutput_archive@tson@@@_tip_NavPaneEnumeration@@QEAAXAEAVoutput_archive@tson@@@Z.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180088338 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x180088DC4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@@Z @ 0x1803675A8 (--$process@V-$nvp@AEAI@tson@@V12@V-$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@0$.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v7; // rax
  void ***v11; // rdi
  int *v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  int *v15; // rax
  __int64 v16; // r8
  int v18; // [rsp+20h] [rbp-38h] BYREF

  v7 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  v11 = (void ***)(a1 + 144);
  *(_QWORD *)a1 = v7;
  v12 = (int *)a2[2];
  v13 = *v12 == 0;
  v18 = *v12;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v13, 16) )
    tson::write_buffer::push_back(*v11, &v18, 4uLL);
  v14 = *a3;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)a1 = v14;
  v15 = (int *)a3[2];
  v13 = *v15 == 0;
  v18 = *v15;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v13, 16) )
    tson::write_buffer::push_back(*v11, &v18, 4uLL);
  tson::output_archive::process<tson::nvp<bool &>>((tson::output_archive *)a1, a4, v16);
  return tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
           a1,
           a5,
           a6,
           a7);
}
