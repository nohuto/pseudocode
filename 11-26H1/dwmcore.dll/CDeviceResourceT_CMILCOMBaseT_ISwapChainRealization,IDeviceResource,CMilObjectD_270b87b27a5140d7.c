/*
 * XREFs of ?RemoveResourceNotifier@?$CDeviceResourceT@V?$CMILCOMBaseT@VISwapChainRealization@@VIDeviceResource@@VCMilObjectDeleter@@@@@@UEAAXPEBVIDeviceResourceNotify@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVIDeviceResourceNotify@@@std@@@std@@@std@@PEBVIDeviceResourceNotify@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVIDeviceResourceNotify@@@std@@@std@@@0@V10@V10@AEBQEBVIDeviceResourceNotify@@@Z
 *     ?erase@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@@Z
 */

const __m128i **__fastcall CDeviceResourceT<CMILCOMBaseT<ISwapChainRealization,IDeviceResource,CMilObjectDeleter>>::RemoveResourceNotifier(
        __int64 a1,
        unsigned __int64 a2)
{
  const __m128i **result; // rax
  const __m128i *v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  result = std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IDeviceResourceNotify *>>>,IDeviceResourceNotify const *>(
             &v4,
             *(const __m128i **)(a1 + 32),
             *(const __m128i **)(a1 + 40),
             &v5);
  if ( v4 != *(const __m128i **)(a1 + 40) )
  {
    return (const __m128i **)std::vector<CLight *>::erase(a1 + 32, &v4, (__int64)v4);
  }
  return result;
}
