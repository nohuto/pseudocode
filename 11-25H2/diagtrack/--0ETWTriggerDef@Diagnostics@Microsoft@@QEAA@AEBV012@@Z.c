/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B1D8C
 * Callers:
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800B1D24 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWTriggerInst@Diagnostics@Microsoft@@0@Z @ 0x1802BB030 (--$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWTriggerIns.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B1E08 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 10);
  *((_BYTE *)this + 88) = *((_BYTE *)a2 + 88);
  *((_BYTE *)this + 89) = *((_BYTE *)a2 + 89);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 96, (__int64)a2 + 96);
  *((_DWORD *)this + 32) = *((_DWORD *)a2 + 32);
  return this;
}
