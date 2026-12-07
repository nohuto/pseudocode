/*
 * XREFs of std::_Default_allocator_traits_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_
 * Callers:
 *     std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 */

__int64 __fastcall std::_Default_allocator_traits_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r9

  result = std::wstring::wstring(a2, a3);
  *(_BYTE *)(v5 + 32) = *(_BYTE *)(v4 + 32);
  return result;
}
