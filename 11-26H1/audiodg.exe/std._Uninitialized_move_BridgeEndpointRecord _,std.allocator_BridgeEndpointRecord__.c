/*
 * XREFs of ??$_Uninitialized_move@PEAUBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@YAPEAUBridgeEndpointRecord@@QEAU1@0PEAU1@AEAV?$allocator@UBridgeEndpointRecord@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEA_JAEAVWeakRef@WRL@Microsoft@@@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@AEAAPEAUBridgeEndpointRecord@@QEAU2@AEA_JAEAVWeakRef@WRL@Microsoft@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@YAXPEAUBridgeEndpointRecord@@QEAU1@AEAV?$allocator@UBridgeEndpointRecord@@@0@@Z
 */

_QWORD *__fastcall std::_Uninitialized_move<BridgeEndpointRecord *>(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *i; // r8

  for ( i = a1; i != a2; i += 2 )
  {
    *a3 = *i;
    a3[1] = 0LL;
    if ( a3 != i )
    {
      a3[1] = i[1];
      i[1] = 0LL;
    }
    a3 += 2;
  }
  std::_Destroy_range<std::allocator<BridgeEndpointRecord>>((__int64)a3, (__int64)a3);
  return a3;
}
