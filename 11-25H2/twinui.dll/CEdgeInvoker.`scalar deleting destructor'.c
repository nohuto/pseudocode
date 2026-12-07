/*
 * XREFs of ??_GCEdgeInvoker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEdgeInvoker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEdgeInvoker *__fastcall CEdgeInvoker::`scalar deleting destructor'(CEdgeInvoker *this, char a2)
{
  CEdgeInvoker::~CEdgeInvoker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x100);
  }
  return this;
}
