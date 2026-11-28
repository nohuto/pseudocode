/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@V32@V32@V32@V?$nvp@AEAK@2@V42@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@111$$QEAV?$nvp@AEAK@1@2$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@3@Z @ 0x1805D5274
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1805D54FC (--$serialize@Vinput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAX.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013FDC4 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013FE28 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013FED8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x1802B1A1C (--$process@V-$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 */

char __fastcall tson::input_archive::process<tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<unsigned long &>,tson::nvp<unsigned long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
        tson::input_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v10; // r10
  bool *v14; // rdi
  __int64 v15; // r8
  char *v16; // rax
  char v17; // cl
  bool v18; // al

  v10 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v10;
  v14 = *(bool **)(a2 + 16);
  if ( !tson::input_archive::search(this) )
  {
    v18 = 0;
    goto LABEL_6;
  }
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
  v15 = *(_QWORD *)this;
  v16 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v16 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v17 = *v16;
    *(_QWORD *)(v15 + 8) = v16 + 1;
    v18 = v17 != 0;
LABEL_6:
    *v14 = v18;
    goto LABEL_7;
  }
  *(_BYTE *)(v15 + 24) = 1;
LABEL_7:
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a3);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a4);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a5);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a6);
  tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, a7);
  tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, a8);
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(this, a9, a10);
}
