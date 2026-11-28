/*
 * XREFs of TcpTlProviderReleaseIndicationListCalloutRoutine @ 0x1400E4100
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E41C0 (McTemplateK0p_EtwWriteTransfer.c)
 */

void __fastcall TcpTlProviderReleaseIndicationListCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rbx
  __int64 *v2; // rsi
  __int64 v4; // rdi
  __int64 *v5; // rbx
  __int64 *v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = Parameter[1];
  v2 = &v8;
  v4 = 0LL;
  v8 = 0LL;
  v5 = *(__int64 **)(v1 + 16);
  if ( v5 )
  {
    do
    {
      v6 = (__int64 *)*v5;
      *v5 = 0LL;
      *((_DWORD *)v5 + 6) = *((_DWORD *)v5 + 24);
      NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v5);
      v7 = (__int64 *)v5[13];
      v5 = v6;
      *v2 = (__int64)v7;
      v2 = v7;
    }
    while ( v6 );
    v4 = v8;
  }
  if ( (byte_1402339C3 & 8) != 0 )
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_RELEASE_INDICATION,
      &MICROSOFT_TCPIP_PROVIDER,
      v4);
  if ( v4 )
    NetioDereferenceNetBufferListChain(v4, 0LL);
  *((_DWORD *)Parameter + 4) = 0;
}
