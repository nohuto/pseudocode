/*
 * XREFs of FlpEtDereferenceEndpoint
 * Callers:
 *     FlpEtCancelDeleteEndpointNotification
 *     FlpEtDeleteEtFilter
 *     FlpEtEndpointDeleteNotification
 * Callees:
 *     FlpEtNotify
 *     McTemplateK0xqbr1qqqp_EtwWriteTransfer
 */

void __fastcall FlpEtDereferenceEndpoint(volatile signed __int32 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-18h]

  if ( _InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE) == 3 )
  {
    ExFreePoolWithTag((PVOID)a1, 0);
    if ( _InterlockedExchangeAdd(&Fl6tTunnelReadOnlyDynamic, 0xFFFFFFFF) == 1 )
    {
      FlpEtNotify(v3, v2);
    }
    if ( (unk_1402339C9 & 0x40) != 0 )
    {
      v8 = 0;
      v7 = 0;
      v6 = 0;
      v5 = 0;
      McTemplateK0xqbr1qqqp_EtwWriteTransfer(v3, &TCPIP_TEREDO_CLOSE, v4, 0LL, v5, 0LL, v6, v7, v8, a1);
    }
  }
}
