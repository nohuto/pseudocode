/*
 * XREFs of ??_ECFileUpdateResult@@UEAAPEAXI@Z @ 0x180298D40
 * Callers:
 *     ??_ECFileUpdateResult@@WBA@EAAPEAXI@Z @ 0x180298D30 (--_ECFileUpdateResult@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFileUpdateResult@@UEAA@XZ @ 0x180298CF4 (--1CFileUpdateResult@@UEAA@XZ.c)
 */

CFileUpdateResult *__fastcall CFileUpdateResult::`vector deleting destructor'(CFileUpdateResult *this, char a2)
{
  CFileUpdateResult::~CFileUpdateResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
