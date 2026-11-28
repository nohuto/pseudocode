/*
 * XREFs of ??0output_archive@fc_tson@@QEAA@AEAVwrite_buffer@1@EW4output_flags@1@I@Z @ 0x180266024
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x1802FC748 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x180265AF8 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x18026FC60 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 */

__int64 __fastcall fc_tson::output_archive::output_archive(__int64 a1, fc_tson::write_buffer *a2, __int64 a3, int a4)
{
  unsigned __int64 v7; // rax
  fc_tson::write_buffer *v8; // rcx
  char v10[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF
  int v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF

  v12 = a4;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  v13 = 0;
  v11[0] = 0;
  memset_0((void *)(a1 + 76), 0, 0x64uLL);
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = a2;
  *(_DWORD *)(a1 + 200) = a4;
  *(_DWORD *)(a1 + 204) = 0;
  v10[0] = 0x80;
  fc_tson::write_buffer::push_back<unsigned char>(a2, v10);
  fc_tson::write_buffer::push_back<unsigned char>(*(fc_tson::write_buffer **)(a1 + 192), v11);
  v7 = *(_QWORD *)(a1 + 176);
  if ( v7 >= 0x19 )
  {
    *(_BYTE *)(a1 + 72) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * v7 + 76) = 1;
    ++*(_QWORD *)(a1 + 176);
  }
  if ( a4 )
  {
    v8 = *(fc_tson::write_buffer **)(a1 + 192);
    v10[0] = 25;
    fc_tson::write_buffer::push_back<unsigned char>(v8, v10);
    fc_tson::write_buffer::push_back(*(fc_tson::write_buffer **)(a1 + 192), &v12, 4uLL);
    if ( (v12 & 4) != 0 )
      fc_tson::write_buffer::push_back(*(fc_tson::write_buffer **)(a1 + 192), &v13, 4uLL);
  }
  return a1;
}
