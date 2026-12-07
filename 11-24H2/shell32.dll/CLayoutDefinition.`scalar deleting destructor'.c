/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ
 * Callees:
 *     ??1CLayoutDefinition@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
