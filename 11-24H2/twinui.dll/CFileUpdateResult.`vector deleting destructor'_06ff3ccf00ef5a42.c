/*
 * XREFs of ??_ECFileUpdateResult@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECFileUpdateResult@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CFileUpdateResult@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CFileUpdateResult *__fastcall CFileUpdateResult::`vector deleting destructor'(CFileUpdateResult *this, char a2)
{
  CFileUpdateResult::~CFileUpdateResult(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
