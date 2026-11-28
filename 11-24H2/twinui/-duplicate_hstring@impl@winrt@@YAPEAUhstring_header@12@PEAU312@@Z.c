/*
 * XREFs of ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x18020C86C
 * Callers:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180204140 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x180321134 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 * Callees:
 *     <none>
 */

struct winrt::impl::hstring_header *__fastcall winrt::impl::duplicate_hstring(
        winrt::impl *this,
        struct winrt::impl::hstring_header *a2)
{
  if ( !this )
    return 0LL;
  if ( (*(_BYTE *)this & 1) != 0 )
    return winrt::impl::create_hstring_on_heap(*((winrt::impl **)this + 2), (winrt::impl *)*((unsigned int *)this + 1));
  _InterlockedIncrement((volatile signed __int32 *)this + 6);
  return this;
}
