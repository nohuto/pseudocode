/*
 * XREFs of HalpAcpiIBMVigilMatch
 * Callers:
 *     HalpAcpiIBMExaMatch
 * Callees:
 *     HalpInterruptModel
 */

__int64 __fastcall HalpAcpiIBMVigilMatch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = HalpInterruptModel(a1, a2, a3, a4);
  if ( (_DWORD)result == 1 )
  {
    HalpInterruptPhysicalModeOnly = 1;
  }
  return result;
}
