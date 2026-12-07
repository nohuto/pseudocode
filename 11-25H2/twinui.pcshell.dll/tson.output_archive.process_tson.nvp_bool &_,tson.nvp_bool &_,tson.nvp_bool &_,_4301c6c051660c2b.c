/*
 * XREFs of ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@V32@V12@V?$nvp@AEA_K@2@V12@V?$nvp@AEAW4BootModeType@CloudPCHelpers@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@010$$QEAV?$nvp@AEA_K@1@0$$QEAV?$nvp@AEAW4BootModeType@CloudPCHelpers@@@1@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_BootToCloudPCTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<unsigned __int64 &>,tson::nvp<bool &>,tson::nvp<enum CloudPCHelpers::BootModeType &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        __int64 a14,
        __int64 *a15)
{
  __int64 v18; // rax

  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a2);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a3);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a4);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a5);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a6);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a7);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a8);
  tson::output_archive::process<tson::nvp<std::wstring &>>(this, a9);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a10);
  tson::output_archive::process<tson::nvp<std::wstring &>>(this, a11);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a12);
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, a13);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, a14);
  v18 = *a15;
  *((_BYTE *)this + 8) = *((_BYTE *)a15 + 8);
  *(_QWORD *)this = v18;
  tson::output_archive::saveValue(this, *(_DWORD *)a15[2]);
}
