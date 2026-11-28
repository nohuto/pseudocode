/*
 * XREFs of ??_GCAutoplayUIData@@EEAAPEAXI@Z @ 0x180172C10
 * Callers:
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180172D78 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x180172BD0 (--1CAutoplayUIData@@EEAA@XZ.c)
 */

CAutoplayUIData *__fastcall CAutoplayUIData::`scalar deleting destructor'(CAutoplayUIData *this, char a2)
{
  CAutoplayUIData::~CAutoplayUIData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
