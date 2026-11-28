/*
 * XREFs of IPSecCleanupSendTunnelDatagramContext @ 0x14018C2B8
 * Callers:
 *     IPSecNlSendTunnelDatagramBatched @ 0x14018C690 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecCleanupSendTunnelDatagramContext(PVOID Entry, int a2)
{
  void *v4; // rdx

  if ( *((_QWORD *)Entry + 19) )
    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)Entry + 2) + 8LL) + 264LL))();
  if ( a2 && _InterlockedExchangeAdd(*((volatile signed __int32 **)Entry + 1), 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(*((_QWORD *)Entry + 2) + 16LL));
  v4 = (void *)*((_QWORD *)Entry + 3);
  if ( v4 )
    ExFreeToNPagedLookasideList(&stru_14022DA40, v4);
  ExFreeToNPagedLookasideList(&stru_14022DAC0, Entry);
}
