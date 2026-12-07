/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ
 * Callees:
 *     ??1CAccessible@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
