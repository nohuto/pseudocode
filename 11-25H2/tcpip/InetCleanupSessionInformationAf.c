/*
 * XREFs of InetCleanupSessionInformationAf @ 0x14008E1A0
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x140063DC0 (InetCleanupSs.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     IppUninitializeSessionState @ 0x14008E200 (IppUninitializeSessionState.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall InetCleanupSessionInformationAf(__int64 a1, void *a2)
{
  void (__fastcall *v3)(PVOID); // rax

  v3 = *(void (__fastcall **)(PVOID))(*(_QWORD *)(a1 + 48) + 264LL);
  if ( v3 == IpNlpCleanupSessionInfo )
  {
    if ( a2 )
    {
      IppUninitializeSessionState(a2);
      ExFreePoolWithTag(a2, 0x73735049u);
    }
  }
  else
  {
    v3(a2);
  }
}
