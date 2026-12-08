/*
 * XREFs of TcpCloseListenerWorkQueueRoutine
 * Callers:
 *     TcpCloseListener
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     TcpCheckAndDeplumbWakePattern
 *     TcpDereferenceListener
 *     TcpListenerAbortPendingConnections
 */

void __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v4)(_QWORD, _QWORD); // rax
  __int64 v5; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+28h] [rbp-40h]
  unsigned __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  do
  {
    v2 = a1 - 19;
    a1 = (_QWORD *)*a1;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    if ( (v2[4] & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *(_DWORD *)v2[12]);
      InetReleasePort(*CompartmentContext, *((_WORD *)v2 + 61), (__int64)(v2 + 16), v2[13]);
      TcpCheckAndDeplumbWakePattern(v2[6], v2[14], v2[13], *((_WORD *)v2 + 61), (__int64)(v2 + 30));
      if ( dword_140229424 )
      {
        v7 = 0LL;
        if ( (unk_1402339C6 & 0x10) != 0 )
        {
          LODWORD(v6) = 0;
          LOWORD(v5) = __ROR2__(*((_WORD *)v2 + 61), 8);
          v7 = (unsigned __int64)v2;
          McTemplateK0phqp_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RELEASE_PORT,
            (const GUID *)&v7,
            v2,
            v5,
            v6,
            0LL);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    TcpListenerAbortPendingConnections((__int64)v2);
    v4 = (void (__fastcall *)(_QWORD, _QWORD))v2[20];
    if ( v4 )
    {
      v4(v2[21], 0LL);
    }
    TcpDereferenceListener((__int64)v2);
  }
  while ( a1 );
}
