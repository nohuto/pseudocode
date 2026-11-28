/*
 * XREFs of ?consume_n@read_buffer@fc_tson@@QEAA_NPEAX_K@Z @ 0x18017DC28
 * Callers:
 *     ??$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179CD8 (--$parse_string@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179E20 (--$parse_string@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x180179F54 (--$parse_type@D@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A0A4 (--$parse_type@E@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A1F4 (--$parse_type@F@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A344 (--$parse_type@G@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A494 (--$parse_type@H@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A5E0 (--$parse_type@I@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A72C (--$parse_type@J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A878 (--$parse_type@K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017A9C4 (--$parse_type@M@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017AB28 (--$parse_type@N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017AC9C (--$parse_type@_J@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017ADE8 (--$parse_type@_K@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z @ 0x18017AF34 (--$parse_type@_N@callback_parser@fc_tson@@AEAAJPEBDAEAVread_buffer@1@@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z @ 0x18017E560 (-parse@callback_parser@fc_tson@@AEAAJAEAW4archive_marker@details@2@PEBD@Z.c)
 *     ?parse@callback_parser@fc_tson@@AEAAJXZ @ 0x18017EB78 (-parse@callback_parser@fc_tson@@AEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

char __fastcall fc_tson::read_buffer::consume_n(fc_tson::read_buffer *this, void *a2, size_t a3)
{
  const void *v5; // rdx

  v5 = (const void *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)v5 + a3 > *((_QWORD *)this + 2) )
  {
    *((_BYTE *)this + 24) = 1;
    return 0;
  }
  else
  {
    memcpy_0(a2, v5, a3);
    *((_QWORD *)this + 1) += a3;
    return 1;
  }
}
