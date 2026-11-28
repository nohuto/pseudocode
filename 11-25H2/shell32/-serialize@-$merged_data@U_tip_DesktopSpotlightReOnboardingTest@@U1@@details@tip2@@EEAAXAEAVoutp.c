/*
 * XREFs of ?serialize@?$merged_data@U_tip_DesktopSpotlightReOnboardingTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180513D40
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$?RV?$nvp@AEAU_tip_DesktopSpotlightReOnboardingTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_DesktopSpotlightReOnboardingTest@@@1@@Z @ 0x180507EA4 (--$-RV-$nvp@AEAU_tip_DesktopSpotlightReOnboardingTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$.c)
 */

void __fastcall tip2::details::merged_data<_tip_DesktopSpotlightReOnboardingTest,_tip_DesktopSpotlightReOnboardingTest>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::startNode(a2);
    *(_DWORD *)(a1 + 184) = 0;
    tson::output_archive::finishNode(a2, v6, v7);
  }
  if ( (a3 & 1) != 0 )
  {
    v9 = 4;
    v8 = "test";
    v10 = (a1 + 256) & -(__int64)(a1 != 0);
    tson::output_archive::operator()<tson::nvp<_tip_DesktopSpotlightReOnboardingTest &>>(a2, (__int64)&v8);
  }
}
