/*
 * XREFs of ??0UserInformation@UserManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180195944
 * Callers:
 *     ??$_Construct_in_place@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU1234@@Z @ 0x1801805C8 (--$_Construct_in_place@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@std@@YAXAEAUUs.c)
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1801FA140 (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_tra.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::UserInformation::UserInformation(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 64) = 7LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_WORD *)(a2 + 40) = 0;
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 72);
  *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 96) = 7LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_WORD *)(a2 + 72) = 0;
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(a2 + 104);
  return a1;
}
