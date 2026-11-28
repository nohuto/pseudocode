/*
 * XREFs of std::_Construct_in_place__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_ @ 0x180028710
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back @ 0x1800495AC (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_1800495AC.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18001F6D4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Construct_in_place__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx

  result = std::wstring::wstring(a1);
  *(_BYTE *)(v3 + 32) = *(_BYTE *)(v2 + 32);
  return result;
}
