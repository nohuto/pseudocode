/*
 * XREFs of IPSecOptionalProcessSaIdle @ 0x140266474
 * Callers:
 *     IPSecReapSa @ 0x140266550 (IPSecReapSa.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1400CE770 (WfpGetTickCount.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x140265F78 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1402793F8 (IPSecTimerHandlerDeRefSa.c)
 */

void __fastcall IPSecOptionalProcessSaIdle(__int64 a1, _DWORD *a2, bool *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  unsigned __int64 TickCount; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  bool v10; // cf
  bool v11; // bl
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+48h] [rbp+20h] BYREF

  v12 = a1;
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v13);
  v5 = v12;
  v6 = *(_QWORD *)(v12 + 8);
  if ( v6 && (*(_DWORD *)(v12 + 508) & 0x80000008) == 8 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 408), 0LL);
    TickCount = WfpGetTickCount();
    v5 = v12;
    v9 = (TickCount - v8) / 0x3E8;
    v10 = (unsigned int)v9 < *(_DWORD *)(v12 + 688);
    *a2 = v9;
    v11 = !v10;
    if ( v10 )
      goto LABEL_7;
  }
  else
  {
    v11 = 1;
  }
  IPSecDriverInitiateExpireInboundSa(v5);
LABEL_7:
  *a3 = v11;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v13);
  if ( v11 )
    IPSecTimerHandlerDeRefSa(0x2000000LL, 9LL, &v12);
}
