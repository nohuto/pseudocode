/*
 * XREFs of ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1800B79E8
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802440A4 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x180244DA0 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 */

__int64 __fastcall FindPerAppFromFallbackAppList(
        PCNZWCH lpString2,
        bool *a2,
        struct Windows::Data::Input::RadialControllerActions *a3)
{
  unsigned int v3; // ebx
  PCNZWCH *v4; // r15
  int v5; // edi
  __int64 v6; // r14
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v4 = (PCNZWCH *)&off_1804CBFE0;
  v5 = 0;
  v6 = 0LL;
  while ( (unsigned __int64)v5 < 9 )
  {
    if ( CompareStringW(0x7Fu, 1u, *v4, -1, lpString2, -1) == 2 )
    {
      if ( LODWORD((&off_1804CBFE0)[3 * v5 + 1]) )
      {
        do
        {
          v11 = *(_DWORD *)&(*(&off_1804CBFE0 + 3 * v6 + 1))[2 * v3];
          std::vector<int>::push_back(a3, &v11);
          ++v3;
        }
        while ( v3 < LODWORD((&off_1804CBFE0)[3 * v6 + 1]) );
      }
      *((_DWORD *)a3 + 7) = *((_DWORD *)&off_1804CBFE0 + 6 * v5 + 5);
      *a2 = 1;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x631u,
        "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
        lpString2);
      return 0LL;
    }
    ++v5;
    ++v6;
    v4 += 3;
  }
  return 0LL;
}
