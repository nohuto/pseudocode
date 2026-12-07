/*
 * XREFs of ObFastDereferenceObject
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     AlpcpPortQueryConnectedSidInfo
 *     DbgkCreateThread
 *     EtwpApplyPackageIdFilter
 *     EtwpBuildProcessEvent
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpPsProvProcessEnumCallback
 *     EtwpPsProvTraceProcess
 *     EtwQueryProcessTelemetryInfo
 *     EtwTiLogImpersonateClient
 *     EtwTiLogSyscallUsage
 *     EtwTraceAppStateChange
 *     ExpGetProcessInformation
 *     ExpWnfQueryCurrentUserSID
 *     IopCompleteIrpInFileObjectList
 *     IopDequeueIrpFromFileObject
 *     MiIsUserQueryVmCallerTrusted
 *     MmInitSystemDll
 *     NtImpersonateAnonymousToken
 *     PfpPrivSourceEnum
 *     PfSnCheckModernApp
 *     PopEtGetProcessSidAndPackageIdentity
 *     PsConvertToGuiThread
 *     PsImpersonateClient
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateProcess
 *     PspExitLastThread
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspInitializeProcessSecurity
 *     PspInitPhase3
 *     PspIsTamperProtectedProcess
 *     PspMapSystemDll
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetQuotaLimits
 *     PspSetRedirectionTrustPolicy
 *     SeIsTokenAssignableToProcess
 *     SepConstructAntiTamperBaselinePolicy
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepDesktopAppxSubProcessToken
 *     SepGetMandatoryAccessControlList
 *     SepIsChildTokenByPointer
 *     SepIsSiblingTokenByPointer
 *     SepReleaseMandatoryAccessControlList
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SeSetLearningModeObjectInformation
 *     SeSetTokenTamperProtection
 *     SeSubProcessToken
 * Callees:
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

void __fastcall ObFastDereferenceObject(signed __int64 *a1, ULONG_PTR a2)
{
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  signed __int64 v5; // rax
  bool v6; // cc
  signed __int64 BugCheckParameter4; // rax
  __int64 v8; // rcx

  _m_prefetchw(a1);
  v3 = *a1;
  while ( (a2 ^ v3) < 0xF )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange64(a1, v3 + 1, v3);
    if ( v4 == v3 )
    {
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(a2 - 48);
      }
      return;
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a2 - 48);
  }
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 - 48), 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5 <= 1;
  BugCheckParameter4 = v5 - 1;
  if ( v6 )
  {
    if ( *(_QWORD *)(a2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a2 - 48) >> 8)],
        a2,
        1uLL,
        *(_QWORD *)(a2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, a2, 2uLL, BugCheckParameter4);
    }
    if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
    {
      ObpDeferObjectDeletion(a2 - 48);
    }
    else
    {
      if ( (*(_BYTE *)(a2 - 22) & 0x40) != 0 )
      {
        v8 = *(_QWORD *)(a2 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(a2 - 22) & 0x7F]);
        if ( *(_BYTE *)(v8 + 24) )
        {
          ObpHandleRevocationBlockRemoveObject(v8);
        }
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(a2 - 48);
      }
      ObpRemoveObjectRoutine(a2 - 48, 0LL);
    }
  }
}
