/*
 * XREFs of ??$construct@USessionInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1801FAC9C
 * Callers:
 *     ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18015A68C (--$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USession.c)
 *     ??$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x180187634 (--$_Uninitialized_move@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@US.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018B6A8 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>::construct<Microsoft::Diagnostics::UserManager::SessionInformation,Microsoft::Diagnostics::UserManager::SessionInformation>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 result; // rax

  *(_DWORD *)a2 = *(_DWORD *)a3;
  v3 = *(_QWORD *)(a3 + 24);
  v4 = *(_QWORD *)(a3 + 16);
  result = *(_QWORD *)(a3 + 8);
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a2 + 8) = result;
  *(_QWORD *)(a2 + 16) = v4;
  *(_QWORD *)(a2 + 24) = v3;
  return result;
}
