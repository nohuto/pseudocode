/*
 * XREFs of TcpInitializeAf @ 0x140155930
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 *     TcpInitializeNsiObject @ 0x14014A624 (TcpInitializeNsiObject.c)
 *     TcpCleanupIsnGenerator @ 0x140155098 (TcpCleanupIsnGenerator.c)
 *     TcpInitializeIsnGenerator @ 0x140155124 (TcpInitializeIsnGenerator.c)
 */

__int64 __fastcall TcpInitializeAf(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r8
  __int16 v4; // cx
  _QWORD *v5; // rax
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = *(_BYTE *)(a2 + 72);
  v4 = *(_WORD *)(a2 + 24);
  *(_DWORD *)(a2 + 204) = 1;
  v5 = TcpInitializeIsnGenerator(v4, a2, v2, v2);
  *(_QWORD *)(a2 + 80) = v5;
  if ( v5 )
  {
    v6 = TcpInitializeNsiObject(a2);
    if ( v6 >= 0 )
    {
      if ( (byte_1402338A2 & 4) != 0 )
      {
        LODWORD(v8) = *(unsigned __int16 *)(a2 + 24);
        McTemplateK0qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ATTACH_AF,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          v8);
      }
    }
    else
    {
      TcpCleanupIsnGenerator(*(_QWORD **)(a2 + 80));
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
