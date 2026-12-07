/*
 * XREFs of ACPIThermalTMPCallback
 * Callers:
 *     ACPIThermalLoopEx
 * Callees:
 *     ACPIThermalLoop
 *     ACPIThermalUpdateTemperature
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIThermalTMPCallback(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  if ( a2 >= 0 )
  {
    ACPIThermalUpdateTemperature(a4, *(_DWORD *)(a3 + 16));
    dword_14008BD48 = 0;
    pszDest = 0;
    FreeDataBuffs(a3, 1uLL);
  }
  return ACPIThermalLoop(a4, 0x40000000LL);
}
