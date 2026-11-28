/*
 * XREFs of ??_GProxySourceRegistry@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023FFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ProxySourceRegistry@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023FF30 (--1ProxySourceRegistry@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ProxySourceRegistry *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::`scalar deleting destructor'(
        Microsoft::Diagnostics::ProxySourceRegistry *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::ProxySourceRegistry::~ProxySourceRegistry(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x278);
  return this;
}
