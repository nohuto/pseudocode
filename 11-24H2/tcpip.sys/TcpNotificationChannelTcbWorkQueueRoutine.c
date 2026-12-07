/*
 * XREFs of TcpNotificationChannelTcbWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpDereferenceTcb
 *     TcpTcbProcessNotificationChannelSetup
 *     TcpTcbProcessNotificationChannelTeardown
 */

PVOID __fastcall TcpNotificationChannelTcbWorkQueueRoutine(PVOID *P)
{
  PVOID *v2; // rdx
  KSPIN_LOCK *v3; // rdi
  __int64 v4; // rdx
  PVOID result; // rax

  do
  {
    v2 = P;
    P = (PVOID *)*P;
    v3 = (KSPIN_LOCK *)v2[1];
    if ( ((_BYTE)v2[4] & 1) != 0 )
    {
      TcpTcbProcessNotificationChannelTeardown(v3, v2);
    }
    else
    {
      TcpTcbProcessNotificationChannelSetup(v3, (char *)v2);
    }
    result = TcpDereferenceTcb((__int64)v3, v4);
  }
  while ( P );
  return result;
}
