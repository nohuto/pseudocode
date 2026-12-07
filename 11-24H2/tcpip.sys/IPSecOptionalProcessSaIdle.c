/*
 * XREFs of IPSecOptionalProcessSaIdle
 * Callers:
 *     IPSecReapSa
 * Callees:
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecTimerHandlerDeRefSa
 *     WfpAcquireFastWriteLock
 *     WfpGetTickCount
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecOptionalProcessSaIdle(volatile signed __int32 *a1, _DWORD *a2, bool *a3)
{
  volatile signed __int32 *v5; // rcx
  __int64 v6; // r9
  unsigned __int64 TickCount; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  bool v10; // cf
  bool v11; // bl
  volatile signed __int32 *v12; // [rsp+30h] [rbp+8h] BYREF
  _LOCK_STATE_EX v13; // [rsp+48h] [rbp+20h] BYREF

  v12 = a1;
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v13);
  v5 = v12;
  v6 = *((_QWORD *)v12 + 1);
  if ( v6 && (v12[127] & 0x80000008) == 8 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 408), 0LL);
    TickCount = WfpGetTickCount();
    v5 = v12;
    v9 = (TickCount - v8) / 0x3E8;
    v10 = (unsigned int)v9 < *((_DWORD *)v12 + 172);
    *a2 = v9;
    v11 = !v10;
    if ( v10 )
    {
      goto LABEL_7;
    }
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
  {
    IPSecTimerHandlerDeRefSa(0x2000000, 9u, &v12);
  }
}
