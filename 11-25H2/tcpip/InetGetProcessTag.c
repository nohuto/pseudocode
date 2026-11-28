/*
 * XREFs of InetGetProcessTag @ 0x14008AB20
 * Callers:
 *     UdpCreateEndpoint @ 0x14008A6A8 (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1400F2B1C (TcpCreateEndpoint.c)
 *     TcpCreateListener @ 0x14011C938 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetProcessTag(__int64 a1, struct _KTHREAD *a2)
{
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  struct _KPROCESS *v6; // rsi
  struct _KTHREAD *CurrentThread; // rbx
  __int64 ThreadTeb; // rdi

  if ( KeGetCurrentIrql() )
    return 0LL;
  CurrentProcess = PsGetCurrentProcess(v4);
  v6 = (struct _KPROCESS *)CurrentProcess;
  if ( a1 )
  {
    if ( a1 != CurrentProcess )
      return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    if ( a2 != CurrentThread )
      return 0LL;
  }
  ThreadTeb = PsGetThreadTeb(CurrentThread);
  if ( !ThreadTeb || PsGetThreadProcess(CurrentThread) != v6 )
    return 0LL;
  if ( IoIs32bitProcess(0LL) )
    return *(unsigned int *)(ThreadTeb + 12128);
  return *(_QWORD *)(ThreadTeb + 5920);
}
