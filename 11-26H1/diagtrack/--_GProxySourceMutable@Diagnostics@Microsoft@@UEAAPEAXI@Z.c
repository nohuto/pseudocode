/*
 * XREFs of ??_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023FFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023FF04 (--1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ProxySourceMutable *__fastcall Microsoft::Diagnostics::ProxySourceMutable::`scalar deleting destructor'(
        Microsoft::Diagnostics::ProxySourceMutable *this,
        char a2)
{
  Microsoft::Diagnostics::ProxySourceMutable::~ProxySourceMutable(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
