/*
 * XREFs of _EndpointInfo::EndpointInfo_::_1_::dtor$0_0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall EndpointInfo::EndpointInfo_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  std::wstring::_Tidy_deallocate(*(_QWORD *)(a2 + 64));
}
