/*
 * XREFs of ??0EndpointConnectionSpec@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180130450
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::EndpointConnectionSpec *__fastcall Microsoft::Diagnostics::EndpointConnectionSpec::EndpointConnectionSpec(
        Microsoft::Diagnostics::EndpointConnectionSpec *this,
        const struct Microsoft::Diagnostics::EndpointConnectionSpec *a2)
{
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this, (__int64)a2);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)this + 32, (__int64)a2 + 32);
  return this;
}
