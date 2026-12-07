/*
 * XREFs of ?LockExclusive@tagDomLock@@QEBAXXZ
 * Callers:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_THREADLOCK@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_POWERTRANSITIONSSTATE@@@@QEAA@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_POWERTRANSITIONSSTATE@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_HANDLEMANAGER@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?IsInputSuppressRequested@CBaseInput@@IEBA_NXZ
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall tagDomLock::LockExclusive(PERESOURCE *this)
{
  if ( tagDomLock::IsLockedExclusive(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1080);
  }
  ExEnterCriticalRegionAndAcquireResourceExclusive(*this);
}
