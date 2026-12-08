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

void __fastcall ObFastDereferenceObject(signed __int64 *a1, ULONG_PTR a2, __int64 a3)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 BugCheckParameter4; // rax
  __int64 v9; // rcx

  _m_prefetchw(a1);
  v4 = *a1;
  while ( (a2 ^ v4) < 0xF )
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange64(a1, v4 + 1, v4);
    if ( v5 == v4 )
    {
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((LIST_ENTRY *)(a2 - 48), 0, 1u, a3);
      }
      return;
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)(a2 - 48), 0, 1u, a3);
  }
  v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 - 48), 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6 <= 1;
  BugCheckParameter4 = v6 - 1;
  if ( v7 )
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
      ObpDeferObjectDeletion((LIST_ENTRY *)(a2 - 48));
    }
    else
    {
      if ( (*(_BYTE *)(a2 - 22) & 0x40) != 0 )
      {
        v9 = *(_QWORD *)(a2 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(a2 - 22) & 0x7F]);
        if ( *(_BYTE *)(v9 + 24) )
        {
          ObpHandleRevocationBlockRemoveObject(v9);
        }
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(a2 - 48);
      }
      ObpRemoveObjectRoutine(a2 - 48, 0);
    }
  }
}
