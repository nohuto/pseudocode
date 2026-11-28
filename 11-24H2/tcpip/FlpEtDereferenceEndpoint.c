/*
 * XREFs of FlpEtDereferenceEndpoint @ 0x140106338
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x140102844 (FlpEtDeleteEtFilter.c)
 *     FlpEtEndpointDeleteNotification @ 0x140106290 (FlpEtEndpointDeleteNotification.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x140106300 (FlpEtCancelDeleteEndpointNotification.c)
 * Callees:
 *     FlpEtNotify @ 0x14011FF30 (FlpEtNotify.c)
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer @ 0x140130644 (McTemplateK0xqbr1qqqp_EtwWriteTransfer.c)
 */

__int64 __fastcall FlpEtDereferenceEndpoint(volatile signed __int32 *a1)
{
  char v1; // bl
  __int64 result; // rax
  int v3; // ecx
  int v4; // r8d

  v1 = (char)a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    ExFreePoolWithTag((PVOID)a1, 0);
    result = (unsigned int)_InterlockedExchangeAdd(&Fl6tTunnelReadOnlyDynamic, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = FlpEtNotify();
    if ( (byte_1402339C9 & 0x40) != 0 )
      return McTemplateK0xqbr1qqqp_EtwWriteTransfer(v3, (unsigned int)&TCPIP_TEREDO_CLOSE, v4, 0, 0, 0LL, 0, 0, 0, v1);
  }
  return result;
}
