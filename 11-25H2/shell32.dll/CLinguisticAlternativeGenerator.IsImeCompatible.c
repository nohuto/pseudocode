/*
 * XREFs of ?IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ
 */

_BOOL8 __fastcall CLinguisticAlternativeGenerator::IsImeCompatible(CLinguisticAlternativeGenerator *this)
{
  CLinguisticAlternativeGenerator::_EnsureCompatible(this);
  return *((_DWORD *)this + 28) == 1;
}
