/*
 * XREFs of KeFreeInitializationCode
 * Callers:
 *     KeInitSystem
 * Callees:
 *     KiSwInterruptPresent
 *     MmDiscardDriverSection
 *     MmStrongCodeGuaranteesEnforced
 */

__int64 KeFreeInitializationCode()
{
  __int64 result; // rax

  result = MmStrongCodeGuaranteesEnforced();
  if ( !(_DWORD)result )
  {
    result = KiSwInterruptPresent();
    if ( (int)result < 0 && !__2c )
    {
      return MmDiscardDriverSection((unsigned __int64)sub_140BEDDF0);
    }
  }
  return result;
}
