/*
 * XREFs of ??_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E92A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E91E8 (--1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ProxySourceMutable *__fastcall Microsoft::Diagnostics::ProxySourceMutable::`scalar deleting destructor'(
        Microsoft::Diagnostics::ProxySourceMutable *this,
        char a2)
{
  Microsoft::Diagnostics::ProxySourceMutable::~ProxySourceMutable(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
