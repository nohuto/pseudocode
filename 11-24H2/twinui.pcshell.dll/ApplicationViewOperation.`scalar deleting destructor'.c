/*
 * XREFs of ??_GApplicationViewOperation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationViewOperation@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ApplicationViewOperation *__fastcall ApplicationViewOperation::`scalar deleting destructor'(
        ApplicationViewOperation *this,
        char a2)
{
  ApplicationViewOperation::~ApplicationViewOperation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  }
  return this;
}
