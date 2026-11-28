/*
 * XREFs of FlpEtCancelDeleteEndpointNotification @ 0x140106300
 * Callers:
 *     FlpEtDeleteEtFilter @ 0x140102844 (FlpEtDeleteEtFilter.c)
 *     HashTableUninitialize @ 0x1401A4160 (HashTableUninitialize.c)
 * Callees:
 *     FlpEtDereferenceEndpoint @ 0x140106338 (FlpEtDereferenceEndpoint.c)
 */

__int64 __fastcall FlpEtCancelDeleteEndpointNotification(__int64 a1)
{
  __int64 result; // rax

  result = FwpsCancelEndpointDeleteNotification0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( !(_DWORD)result )
    return FlpEtDereferenceEndpoint(a1);
  return result;
}
