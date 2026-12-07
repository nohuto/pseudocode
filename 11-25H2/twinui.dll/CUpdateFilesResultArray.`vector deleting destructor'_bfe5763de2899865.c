/*
 * XREFs of ??_ECUpdateFilesResultArray@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECUpdateFilesResultArray@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CUpdateFilesResultArray@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CUpdateFilesResultArray *__fastcall CUpdateFilesResultArray::`vector deleting destructor'(
        CUpdateFilesResultArray *this,
        char a2)
{
  CUpdateFilesResultArray::~CUpdateFilesResultArray(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
