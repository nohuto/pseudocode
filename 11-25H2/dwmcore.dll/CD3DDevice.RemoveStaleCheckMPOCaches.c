/*
 * XREFs of ?RemoveStaleCheckMPOCaches@CD3DDevice@@AEAAXXZ
 * Callers:
 *     ?AdvanceFrame@CD3DDevice@@QEAAJXZ
 * Callees:
 *     ?erase@?$vector@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@V?$allocator@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@2@0@Z
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CCheckMPOCache_std::default_delete_CCheckMPOCache___________lambda_cc0fc59451411ca39102ac13f76198b6___
 */

void __fastcall CD3DDevice::RemoveStaleCheckMPOCaches(CD3DDevice *this)
{
  __int64 v2; // r9
  char *v3; // rbx
  __int64 **v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 1757) )
  {
    v2 = *((_QWORD *)this + 214);
    v3 = (char *)this + 1688;
    *((_BYTE *)this + 1757) = 0;
    std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::unique_ptr_CCheckMPOCache_std::default_delete_CCheckMPOCache___________lambda_cc0fc59451411ca39102ac13f76198b6___(
      &v4,
      *((__int64 ***)this + 211),
      *((__int64 ***)this + 212),
      v2);
    std::vector<std::unique_ptr<CCheckMPOCache>>::erase((__int64)v3, &v4, v4, *((__int64 ***)this + 212));
  }
}
