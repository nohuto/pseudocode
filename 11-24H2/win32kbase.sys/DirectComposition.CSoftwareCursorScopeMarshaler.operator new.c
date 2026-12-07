/*
 * XREFs of ??2CSoftwareCursorScopeMarshaler@DirectComposition@@SAPEAX_K@Z
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CSoftwareCursorScopeMarshaler::operator new(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  return DirectComposition::Memory::AllocateAndClear_0(0x38uLL, 1969439556LL, a3);
}
