/*
 * XREFs of ??$emplace_back@AEA_JAEAVWeakRef@WRL@Microsoft@@@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@QEAAAEAUBridgeEndpointRecord@@AEA_JAEAVWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CBridgeSourceEndpoint@@QEAAJPEAUIDeviceGraphObjectCache@@_JPEAUIAudioMediaType@@IPEAUIUnknown@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEA_JAEAVWeakRef@WRL@Microsoft@@@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@AEAAPEAUBridgeEndpointRecord@@QEAU2@AEA_JAEAVWeakRef@WRL@Microsoft@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::vector<BridgeEndpointRecord>::emplace_back<__int64 &,Microsoft::WRL::WeakRef &>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v4 = *((_QWORD *)&g_bridgeEndpointRegistry + 1);
  if ( *((_QWORD *)&g_bridgeEndpointRegistry + 1) == qword_1400E61F0 )
  {
    return std::vector<BridgeEndpointRecord>::_Emplace_reallocate<__int64 &,Microsoft::WRL::WeakRef &>(
             a1,
             *((_QWORD **)&g_bridgeEndpointRegistry + 1),
             a2,
             a3);
  }
  **((_QWORD **)&g_bridgeEndpointRegistry + 1) = *a2;
  v5 = *a3;
  *(_QWORD *)(v4 + 8) = *a3;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((_QWORD *)&g_bridgeEndpointRegistry + 1);
  *((_QWORD *)&g_bridgeEndpointRegistry + 1) += 16LL;
  return (_QWORD *)v6;
}
