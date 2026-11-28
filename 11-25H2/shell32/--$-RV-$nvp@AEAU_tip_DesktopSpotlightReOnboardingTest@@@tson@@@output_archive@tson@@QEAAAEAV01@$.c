/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_DesktopSpotlightReOnboardingTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_DesktopSpotlightReOnboardingTest@@@1@@Z @ 0x180507EA4
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180513D40 (-serialize@-$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@EEAAXAEAVoutp.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x1802B338C (--$process@V-$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_DesktopSpotlightReOnboardingTest &>>(
        tson::output_archive *this,
        __int64 a2)
{
  char v2; // r8
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v8; // [rsp+20h] [rbp-38h] BYREF
  char v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  const char *v11; // [rsp+38h] [rbp-20h] BYREF
  char v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+48h] [rbp-10h]

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v2;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this);
  v9 = 34;
  v8 = "isCurrentWallpaperFromInstalledApp";
  v12 = 19;
  v10 = v4 + 17;
  v11 = "isSpotlightDisabled";
  v13 = v4 + 16;
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(this, (__int64)&v11, (__int64)&v8);
  tson::output_archive::finishNode(this, v5, v6);
  return this;
}
