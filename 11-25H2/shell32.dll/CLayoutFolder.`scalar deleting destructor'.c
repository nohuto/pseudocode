/*
 * XREFs of ??_GCLayoutFolder@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECLayoutFolder@@GBA@EAAPEAXI@Z
 *     ?Release@CLayoutFolder@@UEAAKXZ
 * Callees:
 *     ??1CLayoutFolder@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLayoutFolder *__fastcall CLayoutFolder::`scalar deleting destructor'(CLayoutFolder *this, char a2)
{
  CLayoutFolder::~CLayoutFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB38);
  }
  return this;
}
