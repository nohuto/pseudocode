/*
 * XREFs of ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExecuteCommandBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CExecuteOpenSearchDescription *__fastcall CExecuteOpenSearchDescription::`vector deleting destructor'(
        CExecuteOpenSearchDescription *this,
        char a2)
{
  CExecuteCommandBase::~CExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return this;
}
