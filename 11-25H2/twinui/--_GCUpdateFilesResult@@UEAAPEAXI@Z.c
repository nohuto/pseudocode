/*
 * XREFs of ??_GCUpdateFilesResult@@UEAAPEAXI@Z @ 0x1802B3C70
 * Callers:
 *     ??_ECUpdateFilesResult@@WBA@EAAPEAXI@Z @ 0x1802B3990 (--_ECUpdateFilesResult@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUpdateFilesResult@@UEAA@XZ @ 0x1802B3518 (--1CUpdateFilesResult@@UEAA@XZ.c)
 */

CUpdateFilesResult *__fastcall CUpdateFilesResult::`scalar deleting destructor'(CUpdateFilesResult *this, char a2)
{
  CUpdateFilesResult::~CUpdateFilesResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
