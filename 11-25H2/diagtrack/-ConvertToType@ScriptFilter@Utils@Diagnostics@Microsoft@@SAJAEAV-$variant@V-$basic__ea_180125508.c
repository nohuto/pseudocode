/*
 * XREFs of ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x180125508
 * Callers:
 *     ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801253D0 (-ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromJson@FilterConst@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@@Z @ 0x1802A2730 (-ParseFromJson@FilterConst@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@std@@.c)
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802A3370 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  char v8; // dl

  v2 = a2 - 245;
  if ( !v2 )
    goto LABEL_11;
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_7;
  v4 = v3 - 1;
  if ( !v4 )
  {
    v8 = 1;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v8);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v8 = 3;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v8);
  }
  v6 = v5 - 1;
  if ( !v6 || (v7 = v6 - 1) == 0 )
  {
LABEL_7:
    v8 = 2;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v8);
  }
  if ( v7 == 1 )
  {
LABEL_11:
    v8 = 0;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v8);
  }
  return 2277838931LL;
}
