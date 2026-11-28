/*
 * XREFs of ??$process@V?$nvp@AEAW4InteractionType@@@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4InteractionType@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180150730
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1801512A0 (--$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVinput_.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18008DDB8 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18008DDF4 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18008F590 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801721CC (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

__int64 __fastcall tson::input_archive::process<tson::nvp<enum InteractionType &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  char v5; // r10
  int v6; // edi
  _DWORD *v10; // r14
  __int64 v11; // rax
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_BYTE *)(a2 + 8);
  v6 = 0;
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v5;
  v10 = *(_DWORD **)(a2 + 16);
  v13 = 0;
  if ( tson::input_archive::search(this) )
  {
    tson::input_archive::consume_expected_marker((tson::read_buffer **)this);
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, &v13, 4uLL);
    v6 = v13;
  }
  *v10 = v6;
  v11 = *a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v11;
  tson::load_nothrow(this);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<long &>>(this, a4, a5);
}
