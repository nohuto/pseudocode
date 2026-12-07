/*
 * XREFs of KeFreeInitializationCode
 * Callers:
 *     KeInitSystem
 * Callees:
 *     KiSwInterruptPresent
 *     MmDiscardDriverSection
 *     MmStrongCodeGuaranteesEnforced
 */

unsigned __int64 KeFreeInitializationCode()
{
  unsigned __int64 result; // rax

  result = MmStrongCodeGuaranteesEnforced();
  if ( !(_DWORD)result )
  {
    result = KiSwInterruptPresent();
    if ( (result & 0x80000000) != 0LL && !__2c )
    {
      return MmDiscardDriverSection((unsigned __int64)sub_140BF1DF0);
    }
  }
  return result;
}
