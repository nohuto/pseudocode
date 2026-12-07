/*
 * XREFs of ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSingleItemSplitDefaultCommand *__fastcall CSingleItemSplitDefaultCommand::`vector deleting destructor'(
        CSingleItemSplitDefaultCommand *this,
        char a2)
{
  CSingleItemSplitDefaultCommand::~CSingleItemSplitDefaultCommand(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
