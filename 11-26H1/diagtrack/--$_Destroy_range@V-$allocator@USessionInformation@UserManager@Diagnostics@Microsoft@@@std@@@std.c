/*
 * XREFs of ??$_Destroy_range@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E7BC0
 * Callers:
 *     ??$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801E7B40 (--$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@US.c)
 *     ?_Change_array@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSessionInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x1801EAF88 (-_Change_array@-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@USes.c)
 *     ??1?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18024F97C (--1-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@USessionInformat.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18024FA14 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1_Reallocation_guard@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18024FB9C (--1_Reallocation_guard@-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$alloca.c)
 * Callees:
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F5818 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(v3 + 8);
      v3 += 32LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
