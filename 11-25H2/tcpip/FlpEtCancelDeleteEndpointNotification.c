/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x1401065A0
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x140102AE4 (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1401A3FB0 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x1401065D8 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
