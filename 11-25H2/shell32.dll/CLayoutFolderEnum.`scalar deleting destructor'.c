/*
 * XREFs of ??_GCLayoutFolderEnum@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECLayoutFolderEnum@@G7EAAPEAXI@Z
 *     ?Release@CLayoutFolderEnum@@UEAAKXZ
 * Callees:
 *     ??1CLayoutFolderEnum@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CLayoutFolderEnum *__fastcall CLayoutFolderEnum::`scalar deleting destructor'(CLayoutFolderEnum *this, char a2)
{
  CLayoutFolderEnum::~CLayoutFolderEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
