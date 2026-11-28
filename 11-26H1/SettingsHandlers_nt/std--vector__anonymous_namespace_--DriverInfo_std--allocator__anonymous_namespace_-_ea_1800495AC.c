/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back @ 0x1800495AC
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18003FF58 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     std::_Construct_in_place__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_ @ 0x180028710 (std--_Construct_in_place__anonymous_namespace_--DriverInfo_A0x8b29e1b5--DriverInfo_.c)
 */

__int64 __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r9

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_(
             a1,
             v3,
             a2);
  result = std::_Construct_in_place__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(v3);
  *(_QWORD *)(v5 + 8) += 40LL;
  return result;
}
