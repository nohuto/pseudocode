/*
 * XREFs of ??$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801874D4
 * Callers:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180159A4C (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x180187518 (--$_Destroy_range@V-$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std.c)
 *     ??$construct@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1801FA10C (--$construct@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::SessionInformation *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>::construct<Microsoft::Diagnostics::UserManager::SessionInformation,Microsoft::Diagnostics::UserManager::SessionInformation>(
        a1,
        a3,
        v4);
      a3 += 32LL;
      v4 = v5 + 32;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(a3, a3);
  return a3;
}
