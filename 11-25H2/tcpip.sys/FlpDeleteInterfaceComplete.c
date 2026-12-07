/*
 * XREFs of FlpDeleteInterfaceComplete
 * Callers:
 *     FlDeleteInterfaceComplete
 *     FlpAddInterfaceComplete
 *     FlpDeleteInterface
 * Callees:
 *     FlpDereferenceClientInterface
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

void __fastcall FlpDeleteInterfaceComplete(__int64 a1)
{
  __int64 v1; // rax
  int v2; // ebx
  __int16 v3; // di

  v1 = *(_QWORD *)(a1 + 72);
  v2 = *(_DWORD *)(v1 + 1096);
  v3 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL);
  FlpDereferenceClientInterface(a1);
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      v2,
      v3,
      7,
      0);
  }
}
