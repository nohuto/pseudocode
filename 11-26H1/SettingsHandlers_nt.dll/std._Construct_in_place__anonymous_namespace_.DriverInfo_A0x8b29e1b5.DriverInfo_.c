/*
 * XREFs of std::_Construct_in_place__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall std::_Construct_in_place__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  result = std::wstring::wstring(a1, a2);
  *(_BYTE *)(v4 + 32) = *(_BYTE *)(v3 + 32);
  return result;
}
