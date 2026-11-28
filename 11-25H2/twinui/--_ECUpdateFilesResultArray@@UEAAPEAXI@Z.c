/*
 * XREFs of ??_ECUpdateFilesResultArray@@UEAAPEAXI@Z @ 0x1802B3CB0
 * Callers:
 *     ??_ECUpdateFilesResultArray@@WBA@EAAPEAXI@Z @ 0x1802B39A0 (--_ECUpdateFilesResultArray@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUpdateFilesResultArray@@UEAA@XZ @ 0x1802B3558 (--1CUpdateFilesResultArray@@UEAA@XZ.c)
 */

CUpdateFilesResultArray *__fastcall CUpdateFilesResultArray::`vector deleting destructor'(
        CUpdateFilesResultArray *this,
        char a2)
{
  CUpdateFilesResultArray::~CUpdateFilesResultArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
