/*
 * XREFs of ??_GCOperationWaiter@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COperationWaiter@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

COperationWaiter *__fastcall COperationWaiter::`scalar deleting destructor'(COperationWaiter *this, char a2)
{
  COperationWaiter::~COperationWaiter(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
