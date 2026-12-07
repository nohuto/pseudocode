/*
 * XREFs of ??_ECReadOnlyRandomAccessStream@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadOnlyRandomAccessStream@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CReadOnlyRandomAccessStream *__fastcall CReadOnlyRandomAccessStream::`vector deleting destructor'(
        CReadOnlyRandomAccessStream *this,
        char a2)
{
  CReadOnlyRandomAccessStream::~CReadOnlyRandomAccessStream(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
