/*
 * XREFs of std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180072928
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x180072FB0 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo__.c)
 *     std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180074924 (std--_Uninitialized_move__anonymous_namespace_--DriverInfo___std--allocator__anonymous_namespace.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180077D4C (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180077D4C.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800903B0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     _std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo__::_1_::catch$4 @ 0x1802D06E6 (_std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(void **a1, void **a2)
{
  void **v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate(v3);
      v3 += 5;
    }
    while ( v3 != a2 );
  }
}
