/*
 * XREFs of FlpDeleteInterfaceComplete @ 0x140125218
 * Callers:
 *     FlpDeleteInterface @ 0x1400FC0D8 (FlpDeleteInterface.c)
 *     FlDeleteInterfaceComplete @ 0x140125200 (FlDeleteInterfaceComplete.c)
 *     FlpAddInterfaceComplete @ 0x14019AB4C (FlpAddInterfaceComplete.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDereferenceClientInterface @ 0x1400D4D78 (FlpDereferenceClientInterface.c)
 */

__int64 __fastcall FlpDeleteInterfaceComplete(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  __int16 v3; // di
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  v2 = *(_DWORD *)(v1 + 1096);
  v3 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL);
  result = FlpDereferenceClientInterface((volatile signed __int32 *)a1);
  if ( (byte_1402338A2 & 4) != 0 )
    return McTemplateK0qqqq_EtwWriteTransfer(
             (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
             (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
             (__int64)&MICROSOFT_TCPIP_PROVIDER,
             v2,
             v3,
             7,
             0);
  return result;
}
