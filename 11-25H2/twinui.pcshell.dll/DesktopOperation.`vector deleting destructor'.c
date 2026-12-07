/*
 * XREFs of ??_EDesktopOperation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopOperation@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DesktopOperation *__fastcall DesktopOperation::`vector deleting destructor'(DesktopOperation *this, char a2)
{
  DesktopOperation::~DesktopOperation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF0);
  }
  return this;
}
