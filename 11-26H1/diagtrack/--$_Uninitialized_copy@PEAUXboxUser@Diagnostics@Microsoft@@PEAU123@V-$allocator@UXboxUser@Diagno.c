/*
 * XREFs of ??$_Uninitialized_copy@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x1802E5718
 * Callers:
 *     ??$_Construct_n@AEBQEAUXboxUser@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUXboxUser@Diagnostics@Microsoft@@1@Z @ 0x180084178 (--$_Construct_n@AEBQEAUXboxUser@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UXboxUser@Diagnostic.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18002DCB4 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??$_Emplace_back@AEAUXboxUser@Diagnostics@Microsoft@@@?$_Uninitialized_backout_al@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAUXboxUser@Diagnostics@Microsoft@@@Z @ 0x1802E5668 (--$_Emplace_back@AEAUXboxUser@Diagnostics@Microsoft@@@-$_Uninitialized_backout_al@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::XboxUser *,Microsoft::Diagnostics::XboxUser *,std::allocator<Microsoft::Diagnostics::XboxUser>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v4 = a3;
  v6 = a1;
  v8 = a3;
  v9 = a3;
  v10 = a4;
  if ( a1 != a2 )
  {
    do
    {
      std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::XboxUser>>::_Emplace_back<Microsoft::Diagnostics::XboxUser &>(
        (__int64)&v8,
        v6);
      v6 += 40LL;
    }
    while ( v6 != a2 );
    v4 = v9;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>(v4, v4);
  return v4;
}
