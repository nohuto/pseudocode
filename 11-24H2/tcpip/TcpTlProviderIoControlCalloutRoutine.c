/*
 * XREFs of TcpTlProviderIoControlCalloutRoutine @ 0x140126010
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     TcpCountRejectedConnections @ 0x140141464 (TcpCountRejectedConnections.c)
 *     InetTraceConfigDataCore @ 0x1401B5740 (InetTraceConfigDataCore.c)
 */

void __fastcall TcpTlProviderIoControlCalloutRoutine(_DWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rbx
  int v5; // edx
  _QWORD *v6; // rbx
  int v7; // r8d

  v2 = *(_QWORD *)Parameter;
  v3 = *(_DWORD *)(v2 + 16);
  if ( v3 == 4 )
  {
    v4 = TcpCountRejectedConnections(23LL);
    **(_QWORD **)(*(_QWORD *)Parameter + 40LL) = TcpCountRejectedConnections(2LL) + v4;
LABEL_3:
    Parameter[2] = 0;
    return;
  }
  if ( v3 == 8 )
  {
    qword_1402335C0 = **(_QWORD **)(v2 + 24);
    if ( !qword_1402335C0 )
      goto LABEL_3;
    v6 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
    if ( v6 )
    {
      if ( qword_1402335C0 )
        InetTraceConfigDataCore((unsigned int)&TcpInetTransport, v5, v7, (unsigned __int16)PartitionCount);
      InetDereferenceAf(v6);
      goto LABEL_3;
    }
    Parameter[2] = -1073741637;
  }
  else
  {
    Parameter[2] = -1073741822;
  }
}
