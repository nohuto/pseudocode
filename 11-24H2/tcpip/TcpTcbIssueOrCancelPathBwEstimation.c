/*
 * XREFs of TcpTcbIssueOrCancelPathBwEstimation @ 0x1400AC2F0
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x1400AC430 (IpNlpSetPathInfo.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpTcbIssueOrCancelPathBwEstimation(__int64 a1, char a2)
{
  BOOL v3; // ebx
  __int64 v4; // rax
  void (__fastcall *v5)(_QWORD *); // rax
  _QWORD v7[14]; // [rsp+20h] [rbp-88h] BYREF

  v3 = a2 != 0;
  memset(v7, 0, 0x68uLL);
  v7[0] = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 24);
  LODWORD(v7[9]) = v3;
  HIDWORD(v7[9]) = v3;
  LODWORD(v7[2]) = 32;
  v5 = *(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v4 + 48) + 88LL);
  if ( (char *)v5 == (char *)IpNlpSetPathInfo )
    IpNlpSetPathInfo(v7);
  else
    v5(v7);
  return LODWORD(v7[10]);
}
