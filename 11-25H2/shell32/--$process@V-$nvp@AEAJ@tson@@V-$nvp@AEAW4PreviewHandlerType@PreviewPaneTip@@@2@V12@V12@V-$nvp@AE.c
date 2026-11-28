/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@2@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z @ 0x18035C978
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18035CAB0 (--$serialize@Vinput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVinput_archive@t.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x180137CE4 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<long &>,tson::nvp<enum PreviewPaneTip::PreviewHandlerType &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char v8; // dl
  _DWORD *v9; // r14
  int v10; // ebx
  int v12; // [rsp+30h] [rbp+8h] BYREF

  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a2);
  v8 = *(_BYTE *)(a3 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a3;
  *((_BYTE *)this + 24) = v8;
  v9 = *(_DWORD **)(a3 + 16);
  v10 = 0;
  v12 = 0;
  if ( tson::input_archive::search(this) )
  {
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v12, 4uLL);
    v10 = v12;
  }
  *v9 = v10;
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a4);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a5);
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(this);
}
