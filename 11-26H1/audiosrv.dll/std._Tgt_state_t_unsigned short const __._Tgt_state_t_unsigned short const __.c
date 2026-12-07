/*
 * XREFs of ??0?$_Tgt_state_t@PEBG@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ?_Do_if@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_if@2@@Z
 *     ?_Do_rep0@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_N@Z
 *     ?_Do_rep@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_rep@2@_NH@Z
 * Callees:
 *     ??0?$_Bt_state_t@PEBG@std@@QEAA@AEBV01@@Z
 *     ??0?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@QEAA@AEBV01@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tgt_state_t<unsigned short const *>::_Tgt_state_t<unsigned short const *>(
        __int64 a1,
        _QWORD *a2)
{
  std::_Bt_state_t<unsigned short const *>::_Bt_state_t<unsigned short const *>(a1, a2);
  std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>(
    (void **)(a1 + 40),
    (__int64)(a2 + 5));
  return a1;
}
