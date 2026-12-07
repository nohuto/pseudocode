/*
 * XREFs of ??_ECComAwareThreadRefHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CComAwareThreadRefHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

wil::details **__fastcall CComAwareThreadRefHost::`vector deleting destructor'(wil::details **this, char a2)
{
  CComAwareThreadRefHost::~CComAwareThreadRefHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return this;
}
