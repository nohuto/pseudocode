/*
 * XREFs of NtfsSpotVerifyExpiry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsForEachVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsUpdateIrpContextWithTopLevel
 */

void NtfsSpotVerifyExpiry()
{
  const GUID *v0; // rcx
  __int64 v1; // rcx
  const GUID *v2; // rbx
  __int64 v3; // r9
  ULONG_PTR v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-E0h]
  __int64 v8; // [rsp+20h] [rbp-E0h]
  _BYTE *v9; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  _OWORD v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[656]; // [rsp+80h] [rbp-80h] BYREF

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  memset(v12, 0, 24);
  KeEnterCriticalRegion();
  if ( qword_1400997D0 )
  {
    v0 = (const GUID *)((char *)v12 + 8);
    *(_OWORD *)((char *)v12 + 8) = *(_OWORD *)qword_1400997D0;
  }
  else
  {
    v0 = 0LL;
  }
  *(_QWORD *)&v12[0] = v0;
  v2 = IoSetActivityIdThread(v0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v7) = 19;
    McTemplateK0pq_EtwWriteTransfer(v1, &WORKITEM_START, *(const GUID **)&v12[0], v3, v7);
  }
  v9 = v13;
  memset(v13, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v9) )
  {
    *((_WORD *)v9 + 1) = 648;
  }
  v4 = NtfsInitializeTopLevelIrp((__int64)v10, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v13, v4);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_140099680, 1u);
  qword_140099708 = 0LL;
  ExReleaseResourceLite(&stru_140099680);
  NtfsForEachVcb(
    (__int64)v13,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsSpotVerifyExpiryWorker,
    0LL,
    1);
  NtfsCleanupIrpContext((__int64)v13, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v8) = 19;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_COMPLETE, *(const GUID **)&v12[0], v6, v8);
  }
  IoClearActivityIdThread(v2);
  KeLeaveCriticalRegion();
}
