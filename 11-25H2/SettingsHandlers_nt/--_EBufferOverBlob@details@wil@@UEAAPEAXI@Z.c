/*
 * XREFs of ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x1801475A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BufferOverBlob@details@wil@@UEAA@XZ @ 0x180146EAC (--1BufferOverBlob@details@wil@@UEAA@XZ.c)
 */

wil::details::BufferOverBlob *__fastcall wil::details::BufferOverBlob::`vector deleting destructor'(
        wil::details::BufferOverBlob *this,
        char a2)
{
  wil::details::BufferOverBlob::~BufferOverBlob(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
