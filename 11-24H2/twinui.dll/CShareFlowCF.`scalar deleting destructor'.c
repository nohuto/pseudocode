/*
 * XREFs of ??_GCShareFlowCF@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShareFlowCF@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CShareFlowCF *__fastcall CShareFlowCF::`scalar deleting destructor'(CShareFlowCF *this, char a2)
{
  CShareFlowCF::~CShareFlowCF(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return this;
}
