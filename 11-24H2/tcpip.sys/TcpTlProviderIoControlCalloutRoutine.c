/*
 * XREFs of TcpTlProviderIoControlCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     InetTraceConfigDataCore
 *     TcpCountRejectedConnections
 */

void __fastcall TcpTlProviderIoControlCalloutRoutine(_DWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)Parameter;
  v3 = *(_DWORD *)(v2 + 16);
  if ( v3 == 4 )
  {
    v4 = TcpCountRejectedConnections(0x17u);
    **(_QWORD **)(*(_QWORD *)Parameter + 40LL) = TcpCountRejectedConnections(2u) + v4;
LABEL_3:
    Parameter[2] = 0;
    return;
  }
  if ( v3 == 8 )
  {
    qword_1402335C0 = **(_QWORD **)(v2 + 24);
    if ( !qword_1402335C0 )
    {
      goto LABEL_3;
    }
    v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    v8 = v5;
    if ( v5 )
    {
      if ( qword_1402335C0 )
      {
        InetTraceConfigDataCore(
          (__int64)&TcpInetTransport,
          v6,
          v7,
          (unsigned __int16)PartitionCount,
          v9,
          *(_DWORD *)(v5 + 172));
      }
      InetDereferenceAf(v8);
      goto LABEL_3;
    }
    Parameter[2] = -1073741637;
  }
  else
  {
    Parameter[2] = -1073741822;
  }
}
