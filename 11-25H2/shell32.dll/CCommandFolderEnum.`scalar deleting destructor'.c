/*
 * XREFs of ??_GCCommandFolderEnum@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCommandFolderEnum@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CCommandFolderEnum@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCommandFolderEnum *__fastcall CCommandFolderEnum::`scalar deleting destructor'(CCommandFolderEnum *this, char a2)
{
  CCommandFolderEnum::~CCommandFolderEnum(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
