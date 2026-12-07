/*
 * XREFs of ?RemoveExcludedTargetVisual@CLight@@UEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?RemoveExcludedTargetVisual@CSpotLight@@UEAAXPEAVCVisual@@@Z
 * Callees:
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVIDeviceResourceNotify@@@std@@@std@@@std@@PEBVIDeviceResourceNotify@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVIDeviceResourceNotify@@@std@@@std@@@0@V10@V10@AEBQEBVIDeviceResourceNotify@@@Z
 *     ?erase@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCLight@@@std@@@std@@@2@@Z
 */

void __fastcall CLight::RemoveExcludedTargetVisual(const __m128i **this, struct CVisual *a2)
{
  char *v2; // rdi
  const __m128i *v4; // [rsp+30h] [rbp+8h] BYREF
  struct CVisual *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (char *)(this + 26);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<IDeviceResourceNotify *>>>,IDeviceResourceNotify const *>(
    &v4,
    this[26],
    this[27],
    (unsigned __int64 *)&v5);
  if ( v4 != this[27] )
  {
    std::vector<CLight *>::erase((__int64)v2, &v4, (__int64)v4);
  }
}
