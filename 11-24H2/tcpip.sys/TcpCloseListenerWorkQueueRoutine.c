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
  __int64 v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v4)(_QWORD, _QWORD); // rax
  __int64 v5; // [rsp+20h] [rbp-48h]
  __int64 v6; // [rsp+28h] [rbp-40h]
  unsigned __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 19);
    a1 = (_QWORD *)*a1;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    if ( (*(_DWORD *)(v2 + 32) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 96));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 122), v2 + 128, *(_QWORD *)(v2 + 104));
      TcpCheckAndDeplumbWakePattern(
        *(_QWORD *)(v2 + 48),
        *(_QWORD *)(v2 + 112),
        *(_QWORD *)(v2 + 104),
        *(_WORD *)(v2 + 122),
        v2 + 240);
      if ( dword_140229424 )
      {
        v7 = 0LL;
        if ( (unk_1402339C6 & 0x10) != 0 )
        {
          LODWORD(v6) = 0;
          LOWORD(v5) = __ROR2__(*(_WORD *)(v2 + 122), 8);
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
    TcpListenerAbortPendingConnections(v2);
    v4 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 160);
    if ( v4 )
    {
      v4(*(_QWORD *)(v2 + 168), 0LL);
    }
    TcpDereferenceListener(v2);
  }
  while ( a1 );
}
