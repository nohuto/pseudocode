/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x180127744
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801278C8 (--$serialize@Voutput_archive@tson@@@_tip_VoiceTypingLanguageModelAvailabilityTest@@QEAAXAEAVoutp.c)
 *     ??$?RV?$nvp@AEAH@tson@@V01@V01@V01@V01@V?$nvp@AEA_N@1@V21@V21@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$nvp@AEAJ@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAH@1@0000$$QEAV?$nvp@AEA_N@1@11$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@@Z @ 0x1801A07E8 (--$-RV-$nvp@AEAH@tson@@V01@V01@V01@V01@V-$nvp@AEA_N@1@V21@V21@V-$nvp@AEAV-$basic_st_ea_1801A07E8.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800E7C5C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1801275D4 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@@outpu.c)
 */

char __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<long &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  char v5; // r10
  char v9; // dl
  __int64 v10; // r8
  __int64 v11; // r8

  v5 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v5;
  tson::output_archive::operator()<bool &>((__int64)this, *(char **)(a2 + 16), a3);
  v9 = *(_BYTE *)(a3 + 8);
  *(_QWORD *)this = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = v9;
  tson::output_archive::operator()<bool &>((__int64)this, *(char **)(a3 + 16), v10);
  tson::output_archive::process<tson::nvp<std::wstring &>>(this, a4);
  return tson::output_archive::process<tson::nvp<long &>>((__int64)this, a5, v11);
}
