/*
 * XREFs of ??_GDummyUnknown@details@wil@@UEAAPEAXI@Z @ 0x180160E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

wil::details::DummyUnknown *__fastcall wil::details::DummyUnknown::`scalar deleting destructor'(
        wil::details::DummyUnknown *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
