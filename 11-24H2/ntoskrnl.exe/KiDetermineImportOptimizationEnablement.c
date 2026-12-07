/*
 * XREFs of KiDetermineImportOptimizationEnablement
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     KiIsSafeBoot
 *     KiIsWinPEBoot
 */

char __fastcall KiDetermineImportOptimizationEnablement(__int64 a1)
{
  __int64 v2; // rax

  LOBYTE(v2) = KiIsSafeBoot(a1);
  if ( (_BYTE)v2
    || (LOBYTE(v2) = KiIsWinPEBoot(a1), (_BYTE)v2)
    || (v2 = *(_QWORD *)(a1 + 240), (*(_DWORD *)(v2 + 132) & 0x1000) != 0) )
  {
    KiFeatureSettings |= 0x20000u;
  }
  return v2;
}
