/*
 * XREFs of HalpSaveAndDisableEnlightenment
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpTimerUpdateApiConsumers
 */

char __fastcall HalpSaveAndDisableEnlightenment(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  char v5; // dl

  LOBYTE(a2) = a1;
  v4 = HalpInterruptModel(a1, a2, a3, a4);
  if ( v4 == 1 )
  {
    dword_140FC229C = dword_140FC201C;
    qword_140FC22A0 = qword_140FC2020;
    dword_140FC2284 = dword_140FC2004;
    qword_140FC22B0 = qword_140FC2030;
    qword_140FC22B8 = qword_140FC2038;
    qword_140FC22C0 = qword_140FC2040;
    qword_140FC22C8 = qword_140FC2048;
    qword_140FC22D0 = qword_140FC2050;
    qword_140FC22D8 = qword_140FC2058;
    qword_140FC22F0 = qword_140FC2070;
    qword_140FC2318 = qword_140FC2098;
    qword_140FC2320 = qword_140FC20A0;
    qword_140FC2328 = qword_140FC20A8;
    qword_140FC2330 = qword_140FC20B0;
    qword_140FC2338 = qword_140FC20B8;
    qword_140FC2340 = qword_140FC20C0;
    HalpEnlightenmentHbSaved = HalpEnlightenment;
    qword_140FC2408 = qword_140FC2188;
    qword_140FC2410 = qword_140FC2190;
    qword_140FC2380 = qword_140FC2100;
    qword_140FC2368 = qword_140FC20E8;
    qword_140FC2370 = qword_140FC20F0;
    xmmword_140FC2288 = xmmword_140FC2008;
    qword_140FC22E0 = qword_140FC2060;
    qword_140FC22E8 = qword_140FC2068;
    qword_140FC22F8 = qword_140FC2078;
    qword_140FC2300 = qword_140FC2080;
    qword_140FC2308 = qword_140FC2088;
    qword_140FC2310 = qword_140FC2090;
    qword_140FC2350 = qword_140FC20D0;
    qword_140FC2358 = qword_140FC20D8;
    qword_140FC2360 = qword_140FC20E0;
    qword_140FC2378 = qword_140FC20F8;
    qword_140FC2388 = qword_140FC2108;
    qword_140FC2390 = qword_140FC2110;
    qword_140FC2398 = qword_140FC2118;
    qword_140FC23A0 = qword_140FC2120;
    qword_140FC23A8 = qword_140FC2128;
    qword_140FC23B0 = qword_140FC2130;
    qword_140FC23B8 = qword_140FC2138;
    qword_140FC23C0 = qword_140FC2140;
    qword_140FC23C8 = qword_140FC2148;
    qword_140FC23D0 = qword_140FC2150;
    qword_140FC23D8 = qword_140FC2158;
    qword_140FC23E0 = qword_140FC2160;
    qword_140FC23E8 = qword_140FC2168;
    qword_140FC23F0 = qword_140FC2170;
    qword_140FC23F8 = qword_140FC2178;
    qword_140FC2400 = qword_140FC2180;
    HalpEnlightenment = 0;
    dword_140FC201C = -1;
    qword_140FC2020 = 0LL;
    dword_140FC2004 = 0;
    qword_140FC2030 = 0LL;
    qword_140FC2038 = 0LL;
    qword_140FC2040 = 0LL;
    qword_140FC2048 = 0LL;
    qword_140FC2050 = 0LL;
    qword_140FC2058 = 0LL;
    qword_140FC2070 = 0LL;
    qword_140FC2098 = 0LL;
    qword_140FC20A0 = 0LL;
    qword_140FC20A8 = 0LL;
    qword_140FC20B0 = 0LL;
    qword_140FC20B8 = 0LL;
    qword_140FC20C0 = 0LL;
    qword_140FC2188 = 0LL;
    qword_140FC2100 = 0LL;
    if ( !v5 )
    {
      qword_140FC20E8 = 0LL;
    }
    qword_140FC20F0 = 0LL;
    xmmword_140FC2008 = 0uLL;
    qword_140FC2060 = 0LL;
    qword_140FC2068 = 0LL;
    qword_140FC2078 = 0LL;
    qword_140FC2080 = 0LL;
    qword_140FC2088 = 0LL;
    qword_140FC2090 = 0LL;
    qword_140FC20D0 = 0LL;
    qword_140FC20D8 = 0LL;
    qword_140FC20E0 = 0LL;
    qword_140FC20F8 = 0LL;
    qword_140FC2108 = 0LL;
    qword_140FC2110 = 0LL;
    qword_140FC2118 = 0LL;
    qword_140FC2120 = 0LL;
    qword_140FC2128 = 0LL;
    qword_140FC2130 = 0LL;
    qword_140FC2138 = 0LL;
    qword_140FC2140 = 0LL;
    qword_140FC2148 = 0LL;
    qword_140FC2150 = 0LL;
    qword_140FC2158 = 0LL;
    qword_140FC2160 = 0LL;
    qword_140FC2168 = 0LL;
    qword_140FC2170 = 0LL;
    qword_140FC2178 = 0LL;
    qword_140FC2180 = 0LL;
    LOBYTE(v4) = HalpTimerUpdateApiConsumers();
  }
  return v4;
}
