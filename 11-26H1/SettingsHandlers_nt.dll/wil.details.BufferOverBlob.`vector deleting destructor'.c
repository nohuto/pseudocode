/*
 * XREFs of ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BufferOverBlob@details@wil@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HMODULE *__fastcall wil::details::BufferOverBlob::`vector deleting destructor'(HMODULE *this, char a2)
{
  wil::details::BufferOverBlob::~BufferOverBlob(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
