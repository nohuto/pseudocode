/*
 * XREFs of ?InitializeMessageAttributes@RegistrarClient@CoreMessagingK@@CAXPEAU_ALPC_MESSAGE_ATTRIBUTES@@_K@Z
 * Callers:
 *     ?Connect@RegistrarClient@CoreMessagingK@@CAJXZ
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 */

void __fastcall CoreMessagingK::RegistrarClient::InitializeMessageAttributes(PALPC_MESSAGE_ATTRIBUTES Buffer)
{
  NTSTATUS v2; // eax
  _QWORD *MessageAttribute; // rax
  ULONG_PTR RequiredBufferSize[3]; // [rsp+20h] [rbp-18h] BYREF

  RequiredBufferSize[0] = 32LL;
  v2 = AlpcInitializeMessageAttribute(0x80000000, Buffer, 0x20uLL, RequiredBufferSize);
  if ( v2 < 0 )
  {
    CoreMessagingK::Runtime::BugCheck(1031, v2, 0LL);
  }
  MessageAttribute = AlpcGetMessageAttribute(Buffer, 0x80000000);
  *(_DWORD *)MessageAttribute = 0;
  MessageAttribute[1] = 0LL;
  MessageAttribute[2] = -2LL;
  Buffer->ValidAttributes = 0x80000000;
}
