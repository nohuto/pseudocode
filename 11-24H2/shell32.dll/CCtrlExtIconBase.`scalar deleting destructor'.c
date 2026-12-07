/*
 * XREFs of ??_GCCtrlExtIconBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCtrlExtIconBase@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCtrlExtIconBase *__fastcall CCtrlExtIconBase::`scalar deleting destructor'(CCtrlExtIconBase *this, char a2)
{
  CCtrlExtIconBase::~CCtrlExtIconBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x480);
  }
  return this;
}
