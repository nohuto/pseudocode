/*
 * XREFs of ??$emplace_back@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18024F654
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18013E5C4 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801A1D60 (--$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@-$vector@UUserInform.c)
 *     ??0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1801EF1FC (--0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::emplace_back<Microsoft::Diagnostics::UserManager::UserInformation>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // r10
  __int64 v3; // r11

  if ( a1[1] == a1[2] )
    return std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
             a1,
             a1[1],
             (__int64)a2);
  Microsoft::Diagnostics::UserManager::UserInformation::UserInformation((_QWORD *)a1[1], a2);
  v3 = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = v3 + 112;
  return v3;
}
