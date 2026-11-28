/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B15B8
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802B73DC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWTriggerInst@Diagnostics@Microsoft@@0@Z @ 0x1802BB030 (--$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWTriggerIns.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B16F4 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800B1CE8 (--0-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18018EE84 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
        Microsoft::Diagnostics::ITriggerInst *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rax

  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerInst::`vftable';
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 704, (__int64)a2 + 704);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 736, (__int64)a2 + 736);
  *((_QWORD *)this + 96) = *((_QWORD *)a2 + 96);
  *((_QWORD *)this + 97) = *((_QWORD *)a2 + 97);
  std::vector<_GUID>::vector<_GUID>((char *)this + 784, (char *)a2 + 784);
  std::vector<_GUID>::vector<_GUID>((char *)this + 808, (char *)a2 + 808);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 104,
    (_QWORD *)a2 + 104);
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
  v4 = *((_QWORD *)a2 + 107);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *((_QWORD *)this + 106) = *((_QWORD *)a2 + 106);
  *((_QWORD *)this + 107) = *((_QWORD *)a2 + 107);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)this + 108,
    (_QWORD *)a2 + 108);
  *((_OWORD *)this + 55) = *((_OWORD *)a2 + 55);
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
    (char *)this + 896,
    (char *)a2 + 896);
  *((_QWORD *)this + 115) = *((_QWORD *)a2 + 115);
  return this;
}
