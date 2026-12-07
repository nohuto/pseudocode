/*
 * XREFs of ??_GCResultsTaskBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResultsTaskBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CResultsTaskBase *__fastcall CResultsTaskBase::`scalar deleting destructor'(CResultsTaskBase *this, char a2)
{
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
