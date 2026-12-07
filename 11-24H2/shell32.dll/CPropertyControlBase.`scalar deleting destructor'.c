/*
 * XREFs of ??_GCPropertyControlBase@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECPropertyControlBase@@OBA@EAAPEAXI@Z
 * Callees:
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CPropertyControlBase *__fastcall CPropertyControlBase::`scalar deleting destructor'(
        CPropertyControlBase *this,
        char a2)
{
  CPropertyControlBase::~CPropertyControlBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x148);
  }
  return this;
}
