/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@@std@@QEAA@XZ @ 0x1802AD3F0
 * Callers:
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180178428 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     _Microsoft::Diagnostics::ETWForwarder::ETWForwarder_::_1_::dtor$4_0 @ 0x180375236 (_Microsoft--Diagnostics--ETWForwarder--ETWForwarder_--_1_--dtor$4_0.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXXZ @ 0x18015F01C (-_Tidy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V-.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<std::pair<std::string,unsigned __int64>>>::~_Tidy_guard<std::vector<std::pair<std::string,unsigned __int64>>>(
        _QWORD **a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<std::pair<std::string,unsigned __int64>>::_Tidy(v1);
  return result;
}
