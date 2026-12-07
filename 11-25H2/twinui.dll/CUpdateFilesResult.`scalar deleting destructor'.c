/*
 * XREFs of ??_GCUpdateFilesResult@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECUpdateFilesResult@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CUpdateFilesResult@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CUpdateFilesResult *__fastcall CUpdateFilesResult::`scalar deleting destructor'(CUpdateFilesResult *this, char a2)
{
  CUpdateFilesResult::~CUpdateFilesResult(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
