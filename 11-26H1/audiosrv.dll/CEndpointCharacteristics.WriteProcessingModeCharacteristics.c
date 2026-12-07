/*
 * XREFs of ?WriteProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@@Z
 * Callers:
 *     ?CacheProcessingModeCharacteristics@CEndpointCharacteristics@@AEAAJXZ
 * Callees:
 *     ?SerializeProcessingModeCharacteristics@@YAJAEAV?$vector@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@VCConnectorProcessingModeCharacteristics@@U?$default_delete@VCConnectorProcessingModeCharacteristics@@@std@@@std@@@2@@std@@PEAKPEAPEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEndpointCharacteristics::WriteProcessingModeCharacteristics(__int64 a1, int a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+38h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-20h]

  memset(&pvar, 0, sizeof(pvar));
  v8 = PKEY_AudioEngine_ConnectorSignalProcessingMode_Specific_Characteristics;
  v9 = 200 * a2 + 2;
  v4 = SerializeProcessingModeCharacteristics(a3, &pvar.ulVal, &pvar.cac.pElems, (__int64)a3, 0LL);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 72);
    pvar.vt = 65;
    v4 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v5 + 48LL))(v5, &v8, &pvar);
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
