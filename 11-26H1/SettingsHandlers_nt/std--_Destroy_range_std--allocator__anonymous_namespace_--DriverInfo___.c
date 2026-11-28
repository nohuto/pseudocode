/*
 * XREFs of std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x1800289DC
 * Callers:
 *     std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x18002ACB4 (std--_Uninitialized_move__anonymous_namespace_--DriverInfo___std--allocator__anonymous_namespace.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x18002F168 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18002F168.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocation_guard::__Reallocation_guard @ 0x18002FE8C (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18002FE8C.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800451D0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Change_array @ 0x180045EC4 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180045EC4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3);
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
