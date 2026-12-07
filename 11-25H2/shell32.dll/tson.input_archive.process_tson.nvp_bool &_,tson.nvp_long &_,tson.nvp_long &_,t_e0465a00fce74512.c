/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@V32@V32@V32@V?$nvp@AEAK@2@V42@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@111$$QEAV?$nvp@AEAK@1@2$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@3@Z
 * Callers:
 *     ??$serialize@Vinput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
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
  __int64 v15; // rdx
  __int64 v16; // r8
  char *v17; // rax
  char v18; // cl
  bool v19; // al

  v10 = *(_BYTE *)(a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v10;
  v14 = *(bool **)(a2 + 16);
  if ( !tson::input_archive::search(this) )
  {
    v19 = 0;
    goto LABEL_6;
  }
  LOBYTE(v15) = 10;
  tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v15, 2147944029LL);
  v16 = *(_QWORD *)this;
  v17 = *(char **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v17 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    v18 = *v17;
    *(_QWORD *)(v16 + 8) = v17 + 1;
    v19 = v18 != 0;
LABEL_6:
    *v14 = v19;
    goto LABEL_7;
  }
  *(_BYTE *)(v16 + 24) = 1;
LABEL_7:
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a3);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a4);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a5);
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, a6);
  tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, a7);
  tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, a8);
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(this, a9, a10);
}
