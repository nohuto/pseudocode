/*
 * XREFs of ??$process@V?$nvp@AEAI@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0@Z @ 0x1802D8FCC
 * Callers:
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEA_N@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1802D9134 (--$process@V-$nvp@AEAI@tson@@V-$nvp@AEA_N@2@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800E83D4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

bool __fastcall tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v3; // rax
  void ***v6; // rbx
  int *v7; // rax
  bool v8; // zf
  __int64 v9; // rax
  bool result; // al
  int v11; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  v6 = (void ***)(a1 + 144);
  *(_QWORD *)a1 = v3;
  v7 = (int *)a2[2];
  v8 = *v7 == 0;
  v11 = *v7;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v8, 16) )
    tson::write_buffer::push_back(*v6, &v11, 4uLL);
  v9 = *a3;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)a1 = v9;
  v11 = *(_DWORD *)a3[2];
  result = tson::output_archive::write_type((tson::write_buffer **)a1, v11 == 0, 16);
  if ( result )
    return tson::write_buffer::push_back(*v6, &v11, 4uLL);
  return result;
}
