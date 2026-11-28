/*
 * XREFs of NtfsSpotVerifyExpiry @ 0x1400CCEF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 */

void NtfsSpotVerifyExpiry()
{
  char *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rbx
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
  if ( qword_140099810 )
  {
    v0 = (char *)v12 + 8;
    *(_OWORD *)((char *)v12 + 8) = *(_OWORD *)qword_140099810;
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
    McTemplateK0pq_EtwWriteTransfer(v1, (__int64)&WORKITEM_START, *(__int64 *)&v12[0], v3, v7);
  }
  v9 = v13;
  memset(v13, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v9) )
    *((_WORD *)v9 + 1) = 648;
  v4 = NtfsInitializeTopLevelIrp((__int64)v10, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v13, v4);
  KeQueryUnbiasedInterruptTime();
  ExAcquireResourceExclusiveLite(&stru_1400996C0, 1u);
  qword_140099748 = 0LL;
  ExReleaseResourceLite(&stru_1400996C0);
  NtfsForEachVcb((unsigned int)v13, 0, 0, (unsigned int)NtfsSpotVerifyExpiryWorker, 0LL, 1);
  NtfsCleanupIrpContext((__int64)v13, 1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v8) = 19;
    McTemplateK0pq_EtwWriteTransfer(v5, (__int64)&WORKITEM_COMPLETE, *(__int64 *)&v12[0], v6, v8);
  }
  IoClearActivityIdThread(v2);
  KeLeaveCriticalRegion();
}
