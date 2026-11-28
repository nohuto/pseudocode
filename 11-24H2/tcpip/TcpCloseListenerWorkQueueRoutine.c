/*
 * XREFs of TcpCloseListenerWorkQueueRoutine @ 0x140061A90
 * Callers:
 *     TcpCloseListener @ 0x14010245C (TcpCloseListener.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140060780 (InetGetCompartmentContext.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x140061944 (TcpCheckAndDeplumbWakePattern.c)
 *     TcpListenerAbortPendingConnections @ 0x140061998 (TcpListenerAbortPendingConnections.c)
 *     TcpDereferenceListener @ 0x1400626F0 (TcpDereferenceListener.c)
 *     InetReleasePort @ 0x140084E04 (InetReleasePort.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x140085638 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCloseListenerWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  PERESOURCE *CompartmentContext; // rax
  void (__fastcall *v4)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  char v6; // [rsp+20h] [rbp-48h]
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF

  do
  {
    v2 = (__int64)(a1 - 19);
    a1 = (_QWORD *)*a1;
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)v2);
    if ( (*(_DWORD *)(v2 + 32) & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 96));
      InetReleasePort(*CompartmentContext);
      TcpCheckAndDeplumbWakePattern(
        *(_QWORD *)(v2 + 48),
        *(_QWORD *)(v2 + 112),
        *(_QWORD *)(v2 + 104),
        *(_WORD *)(v2 + 122),
        v2 + 240);
      if ( dword_140229424 )
      {
        v7 = 0LL;
        if ( (byte_1402339C6 & 0x10) != 0 )
        {
          v6 = __ROR2__(*(_WORD *)(v2 + 122), 8);
          v7 = (unsigned __int64)v2;
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (unsigned int)&v7,
            v2,
            v6,
            0,
            0);
        }
      }
      _InterlockedDecrement(&TcpListenerCount);
    }
    TcpListenerAbortPendingConnections(v2);
    v4 = *(void (__fastcall **)(_QWORD, _QWORD))(v2 + 160);
    if ( v4 )
      v4(*(_QWORD *)(v2 + 168), 0LL);
    result = TcpDereferenceListener(v2);
  }
  while ( a1 );
  return result;
}
