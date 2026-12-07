/*
 * XREFs of ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ
 * Callees:
 *     ??1CShellMenuCallbackWrapper@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShellMenuCallbackWrapper *__fastcall CShellMenuCallbackWrapper::`vector deleting destructor'(
        CShellMenuCallbackWrapper *this,
        char a2)
{
  CShellMenuCallbackWrapper::~CShellMenuCallbackWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
