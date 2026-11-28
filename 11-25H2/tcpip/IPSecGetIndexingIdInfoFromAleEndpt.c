/*
 * XREFs of IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027C290
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x14013348C (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x140134C78 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1401875C8 (IPSecInitiateTunnelKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x14018B82C (IPSecDetermineSaMatchInbound.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpAleGetCredentialHandle @ 0x1401164A0 (WfpAleGetCredentialHandle.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x140264B14 (IPSecGetKeyModuleBlobOnConnection.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027C37C (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPSecCopyKeyModuleBlob @ 0x14027C4AC (IPSecCopyKeyModuleBlob.c)
 */

__int64 __fastcall IPSecGetIndexingIdInfoFromAleEndpt(PKSPIN_LOCK SpinLock, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // r14
  __int64 KeyModuleBlobOnConnection; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( SpinLock )
  {
    v7 = a3 + 88;
    v3 = IPSecCopyTokenInfoFromAleEndpt(SpinLock, a3 + 88);
    if ( !v3 )
    {
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"IPSecGetIndexingIdInfoFromAleEndpt");
      if ( !a2
        || (KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection((__int64)SpinLock),
            (v3 = IPSecCopyKeyModuleBlob(KeyModuleBlobOnConnection, v7)) == 0) )
      {
        WfpAleGetCredentialHandle((__int64)SpinLock, (_QWORD *)(a3 + 128));
      }
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
    if ( v3 )
      WfpReportErrorIPSec(v3, "IPSecGetIndexingIdInfoFromAleEndpt", 537LL);
  }
  return v3;
}
