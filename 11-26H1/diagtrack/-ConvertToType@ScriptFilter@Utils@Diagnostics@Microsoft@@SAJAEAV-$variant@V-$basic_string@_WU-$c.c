/*
 * XREFs of ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x1800F87B8
 * Callers:
 *     ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FBB80 (-ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?ParseFromJson@FilterConst@Diagnostics@Microsoft@@UEAAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@@Z @ 0x1801C57A0 (-ParseFromJson@FilterConst@Diagnostics@Microsoft@@UEAAJV-$iter_impl@$$CBV-$basic_json@Vmap@std@@.c)
 *     ?ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802D76B0 (-ParseFromXml@FilterConst@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilter.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(__int64 a1, int a2)
{
  __int64 v2; // rdx

  v2 = (unsigned int)(a2 - 245);
  if ( !(_DWORD)v2 )
    goto LABEL_11;
  v2 = (unsigned int)(v2 - 1);
  if ( !(_DWORD)v2 )
    goto LABEL_7;
  v2 = (unsigned int)(v2 - 1);
  if ( !(_DWORD)v2 )
  {
    LODWORD(v2) = 1;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v2);
  }
  v2 = (unsigned int)(v2 - 1);
  if ( !(_DWORD)v2 )
  {
    LODWORD(v2) = 3;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v2);
  }
  v2 = (unsigned int)(v2 - 1);
  if ( !(_DWORD)v2 || (v2 = (unsigned int)(v2 - 1), !(_DWORD)v2) )
  {
LABEL_7:
    LOBYTE(v2) = 2;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v2);
  }
  if ( (_DWORD)v2 == 1 )
  {
LABEL_11:
    LOBYTE(v2) = 0;
    return Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1, v2);
  }
  return 2277838931LL;
}
