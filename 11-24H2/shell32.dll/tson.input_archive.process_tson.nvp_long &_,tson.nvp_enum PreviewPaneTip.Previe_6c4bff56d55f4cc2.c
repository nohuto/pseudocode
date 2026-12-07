/*
 * XREFs of ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@2@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAW4PreviewHandlerType@PreviewPaneTip@@@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall tson::input_archive::process<tson::nvp<long &>,tson::nvp<enum PreviewPaneTip::PreviewHandlerType &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char v10; // dl
  _DWORD *v11; // r14
  int v12; // ebx
  __int64 v13; // rdx
  int v15; // [rsp+30h] [rbp+8h] BYREF

  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a2);
  v10 = *(_BYTE *)(a3 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a3;
  *((_BYTE *)this + 24) = v10;
  v11 = *(_DWORD **)(a3 + 16);
  v12 = 0;
  v15 = 0;
  if ( tson::input_archive::search(this) )
  {
    LOBYTE(v13) = 18;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v13, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v15, 4uLL);
    v12 = v15;
  }
  *v11 = v12;
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a4);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a5);
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(this, a6, a7);
}
