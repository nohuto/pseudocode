/*
 * XREFs of ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x180272DA8
 * Callers:
 *     ??_ECImmersiveProxyMonitor@@WFA@EAAPEAXI@Z @ 0x180272C80 (--_ECImmersiveProxyMonitor@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1800FB08C (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CImmersiveMonitor *__fastcall CImmersiveMonitor::`vector deleting destructor'(CImmersiveMonitor *this, char a2)
{
  CImmersiveProxyMonitor::~CImmersiveProxyMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x120);
  return this;
}
