/*
 * XREFs of ??_GCAutoplayUIData@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CAutoplayUIData@@QEAAKXZ
 * Callees:
 *     ??1CAutoplayUIData@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAutoplayUIData *__fastcall CAutoplayUIData::`scalar deleting destructor'(CAutoplayUIData *this, char a2)
{
  CAutoplayUIData::~CAutoplayUIData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x260);
  }
  return this;
}
