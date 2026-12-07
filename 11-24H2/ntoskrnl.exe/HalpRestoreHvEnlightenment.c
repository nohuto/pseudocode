/*
 * XREFs of HalpRestoreHvEnlightenment
 * Callers:
 *     <none>
 * Callees:
 *     HalpTimerUpdateApiConsumers
 */

char HalpRestoreHvEnlightenment()
{
  HalpEnlightenment = HalpEnlightenmentHbSaved;
  *(&HalpEnlightenment + 1) = dword_140FC2224;
  *(&HalpEnlightenment + 7) = dword_140FC223C;
  *((_QWORD *)&HalpEnlightenment + 4) = qword_140FC2240;
  *((_QWORD *)&HalpEnlightenment + 6) = qword_140FC2250;
  *((_QWORD *)&HalpEnlightenment + 7) = qword_140FC2258;
  *((_QWORD *)&HalpEnlightenment + 8) = qword_140FC2260;
  *((_QWORD *)&HalpEnlightenment + 9) = qword_140FC2268;
  *((_QWORD *)&HalpEnlightenment + 10) = qword_140FC2270;
  *((_QWORD *)&HalpEnlightenment + 11) = qword_140FC2278;
  *((_QWORD *)&HalpEnlightenment + 14) = qword_140FC2290;
  *((_QWORD *)&HalpEnlightenment + 19) = qword_140FC22B8;
  *((_QWORD *)&HalpEnlightenment + 20) = qword_140FC22C0;
  *((_QWORD *)&HalpEnlightenment + 21) = qword_140FC22C8;
  *((_QWORD *)&HalpEnlightenment + 22) = qword_140FC22D0;
  *((_QWORD *)&HalpEnlightenment + 23) = qword_140FC22D8;
  *((_QWORD *)&HalpEnlightenment + 24) = qword_140FC22E0;
  *((_QWORD *)&HalpEnlightenment + 49) = qword_140FC23A8;
  *((_QWORD *)&HalpEnlightenment + 50) = qword_140FC23B0;
  *((_QWORD *)&HalpEnlightenment + 32) = qword_140FC2320;
  *((_QWORD *)&HalpEnlightenment + 29) = qword_140FC2308;
  *((_QWORD *)&HalpEnlightenment + 30) = qword_140FC2310;
  *((_QWORD *)&HalpEnlightenment + 1) = qword_140FC2228;
  *((_QWORD *)&HalpEnlightenment + 2) = qword_140FC2230;
  *((_QWORD *)&HalpEnlightenment + 12) = qword_140FC2280;
  *((_QWORD *)&HalpEnlightenment + 13) = qword_140FC2288;
  *((_QWORD *)&HalpEnlightenment + 15) = qword_140FC2298;
  *((_QWORD *)&HalpEnlightenment + 16) = qword_140FC22A0;
  *((_QWORD *)&HalpEnlightenment + 17) = qword_140FC22A8;
  *((_QWORD *)&HalpEnlightenment + 18) = qword_140FC22B0;
  *((_QWORD *)&HalpEnlightenment + 26) = qword_140FC22F0;
  *((_QWORD *)&HalpEnlightenment + 27) = qword_140FC22F8;
  *((_QWORD *)&HalpEnlightenment + 28) = qword_140FC2300;
  *((_QWORD *)&HalpEnlightenment + 31) = qword_140FC2318;
  *((_QWORD *)&HalpEnlightenment + 33) = qword_140FC2328;
  *((_QWORD *)&HalpEnlightenment + 34) = qword_140FC2330;
  *((_QWORD *)&HalpEnlightenment + 35) = qword_140FC2338;
  *((_QWORD *)&HalpEnlightenment + 36) = qword_140FC2340;
  *((_QWORD *)&HalpEnlightenment + 37) = qword_140FC2348;
  *((_QWORD *)&HalpEnlightenment + 38) = qword_140FC2350;
  *((_QWORD *)&HalpEnlightenment + 39) = qword_140FC2358;
  *((_QWORD *)&HalpEnlightenment + 40) = qword_140FC2360;
  *((_QWORD *)&HalpEnlightenment + 41) = qword_140FC2368;
  *((_QWORD *)&HalpEnlightenment + 42) = qword_140FC2370;
  *((_QWORD *)&HalpEnlightenment + 43) = qword_140FC2378;
  *((_QWORD *)&HalpEnlightenment + 44) = qword_140FC2380;
  *((_QWORD *)&HalpEnlightenment + 45) = qword_140FC2388;
  *((_QWORD *)&HalpEnlightenment + 46) = qword_140FC2390;
  *((_QWORD *)&HalpEnlightenment + 47) = qword_140FC2398;
  *((_QWORD *)&HalpEnlightenment + 48) = qword_140FC23A0;
  return HalpTimerUpdateApiConsumers();
}
