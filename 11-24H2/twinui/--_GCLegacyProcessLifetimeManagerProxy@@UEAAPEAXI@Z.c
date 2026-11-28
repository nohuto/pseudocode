/*
 * XREFs of ??_GCLegacyProcessLifetimeManagerProxy@@UEAAPEAXI@Z @ 0x1800D77B8
 * Callers:
 *     ??_ECLegacyProcessLifetimeManagerProxy@@WCI@EAAPEAXI@Z @ 0x18025D1D0 (--_ECLegacyProcessLifetimeManagerProxy@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLegacyProcessLifetimeManagerProxy@@UEAA@XZ @ 0x1801061C0 (--1CLegacyProcessLifetimeManagerProxy@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CLegacyProcessLifetimeManagerProxy *__fastcall CLegacyProcessLifetimeManagerProxy::`scalar deleting destructor'(
        CLegacyProcessLifetimeManagerProxy *this,
        char a2)
{
  CLegacyProcessLifetimeManagerProxy::~CLegacyProcessLifetimeManagerProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
