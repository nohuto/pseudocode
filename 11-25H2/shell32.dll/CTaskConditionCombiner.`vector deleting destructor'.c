/*
 * XREFs of ??_ECTaskConditionCombiner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTaskConditionCombiner@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::`vector deleting destructor'(
        CTaskConditionCombiner *this,
        char a2)
{
  CTaskConditionCombiner::~CTaskConditionCombiner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
