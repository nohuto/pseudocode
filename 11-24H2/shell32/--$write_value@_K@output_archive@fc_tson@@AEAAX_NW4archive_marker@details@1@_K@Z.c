/*
 * XREFs of ??$write_value@_K@output_archive@fc_tson@@AEAAX_NW4archive_marker@details@1@_K@Z @ 0x1802D76A4
 * Callers:
 *     ?serialize_config@?$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDAEB_KI11PEB_K3@Z @ 0x1802F52B0 (-serialize_config@-$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDA.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x180273AC0 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180274AB8 (-write_type@output_archive@fc_tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

char __fastcall fc_tson::output_archive::write_value<unsigned __int64>(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char result; // al
  __int64 *v6; // rax
  void ***v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  v10 = a4;
  result = fc_tson::output_archive::write_type(a1, a2, 20);
  if ( result )
  {
    v6 = *(__int64 **)(a1 + 48);
    v7 = (void ***)(a1 + 192);
    if ( v6 )
    {
      v8 = *v6;
      v9 = **(_QWORD **)(a1 + 56);
      fc_tson::write_buffer::push_back(*v7, &v8, 8uLL);
      fc_tson::write_buffer::push_back(*v7, &v9, 8uLL);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    return fc_tson::write_buffer::push_back(*v7, &v10, 8uLL);
  }
  return result;
}
